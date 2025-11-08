# Rubik's Cube Solver (C++)

Compact 3×3 Rubik's Cube solver with computer vision (OpenCV) support and multiple solving algorithms (IDA\*, IDDFS, BFS). Includes a pattern database for fast heuristics and optional webcam scanning.

## Quick Features

- IDA\* with pattern database for fast optimal solves
- Camera-based face scanning using OpenCV
- Multiple cube representations (1D/3D/bitboard)
- Solution visualization and step playback

## Prerequisites

- C++ compiler (MSVC or GCC)
- CMake ≥ 3.20
- vcpkg (recommended) and OpenCV (opencv4 with imgproc, highgui, videoio)
- Webcam (optional)

## Build (Windows example)

1. Install vcpkg and OpenCV:
   ```
   git clone https://github.com/microsoft/vcpkg.git
   cd vcpkg
   .\bootstrap-vcpkg.bat
   .\vcpkg.exe install opencv4[core,imgproc,highgui,videoio]:x64-windows
   ```
2. Configure & build:
   ```
   mkdir build
   cd build
   cmake .. -G "Visual Studio 17 2022" -A x64 -DCMAKE_TOOLCHAIN_FILE=C:/path/to/vcpkg/scripts/buildsystems/vcpkg.cmake
   cmake --build . --config Release
   ```

## Run

From the build output folder:

```
.\rubiks_cube_solver.exe
```

Choose demo or camera scan mode. For scanning: align each face in the 3×3 overlay, press SPACE to capture, confirm each face.

## Notes

- Ensure vcpkg toolchain path is correct when running CMake.
- Pattern database file expected in Databases/cornerDepth5V1.txt

## License

MIT
