#ifndef CUBESCANNER_H
#define CUBESCANNER_H

#include <opencv2/opencv.hpp>
#include <vector>
#include <map>
#include <iostream>
#include<optional>
#include "../Model/RubiksCube.h"

using namespace std;
using namespace cv;

class CubeScanner {
public:
    CubeScanner(int camIndex = 0, int boxSize = 60);
    ~CubeScanner();

    void scan(RubiksCube& cube);

private:
    VideoCapture cap;
    int boxSize;

    static const map<RubiksCube::COLOR, Scalar>& getColorMap();

    RubiksCube::COLOR classifyColor(const Vec3b& bgr);
    Vec3b medianColor(const Mat& frame, int centerX, int centerY, int region = 5);

    vector<vector<RubiksCube::COLOR>> captureFace();
    Mat drawColorFace(const vector<vector<RubiksCube::COLOR>>& faceGrid);
    Mat drawFullCube(const vector<vector<vector<RubiksCube::COLOR>>>& cubeGrid);
    
    // Cube validation methods
    bool validateCube(const RubiksCube& cube);
    bool validateColorCount(const vector<vector<vector<RubiksCube::COLOR>>>& cubeGrid);
    bool validateCenterColors(const vector<vector<vector<RubiksCube::COLOR>>>& cubeGrid);

    // new
    // --- new members for calibration-based classification ---
    bool hasCalib = false;
    std::map<RubiksCube::COLOR, cv::Vec3f> refLab; // per-color Lab reference means

    // Build 3x3 ROIs centered on screen based on boxSize and frame size
    std::vector<cv::Rect> make3x3Grid(const cv::Size& sz) const;

    // Interactive one-time per-run calibration (WHITE, YELLOW, RED, ORANGE, GREEN, BLUE)
    bool interactiveCalibrate();

    // Classify a tile by nearest calibrated Lab color
    RubiksCube::COLOR classifyROI_Lab(const cv::Mat& bgr, const cv::Rect& roi) const;

    // Utilities for Lab mean and distance
    static cv::Vec3f roiMeanLab(const cv::Mat& bgr, const cv::Rect& roi);
    static float deltaE76(const cv::Vec3f& a, const cv::Vec3f& b);
};

#endif //CUBESCANNER_H
