# cmake_minimum_required(VERSION 3.20)
# project(rubiks_cube_solver)

# set(CMAKE_CXX_STANDARD 17)

# # Find OpenCV with specific components
# find_package(OpenCV REQUIRED COMPONENTS core imgproc highgui videoio)

# include_directories(Model)
# include_directories(Scanner)
# include_directories(${CMAKE_SOURCE_DIR})
# include_directories(${OpenCV_INCLUDE_DIRS})

# add_executable(rubiks_cube_solver
#         Model/RubiksCube.cpp
#         Model/RubiksCube.h
#         main.cpp 
#         Model/RubiksCube3dArray.cpp 
#         Model/RubiksCube1dArray.cpp 
#         Model/RubiksCubeBitboard.cpp 
#         Solver/DFSSolver.h 
#         Solver/BFSSolver.h 
#         Solver/IDDFSSolver.h 
#         Model/PatternDatabase/PatternDatabase.h 
#         Solver/IDAstarSolver.h 
#         PatternDatabases/NibbleArray.cpp 
#         PatternDatabases/NibbleArray.h 
#         PatternDatabases/PatternDatabase.cpp 
#         PatternDatabases/PatternDatabase.h 
#         PatternDatabases/PermutationIndexer.h 
#         PatternDatabases/CornerPatternDatabase.cpp 
#         PatternDatabases/CornerPatternDatabase.h 
#         PatternDatabases/CornerDBMaker.cpp 
#         PatternDatabases/CornerDBMaker.h 
#         PatternDatabases/math.cpp 
#         PatternDatabases/math.h
#         Scanner/CubeScanner.cpp
#         Scanner/CubeScanner.h)

# # Link OpenCV libraries using the proper CMake target
# target_link_libraries(rubiks_cube_solver ${OpenCV_LIBS})

# # Print debug info
# message(STATUS "OpenCV version: ${OpenCV_VERSION}")
# message(STATUS "OpenCV libraries: ${OpenCV_LIBS}")
# message(STATUS "OpenCV include dirs: ${OpenCV_INCLUDE_DIRS}")
# message(STATUS "OpenCV libraries: ${OpenCV_LIBS}")
# message(STATUS "OpenCV include dirs: ${OpenCV_INCLUDE_DIRS}")



# new code from gpt


cmake_minimum_required(VERSION 3.20)
project(rubiks_cube_solver)
set(CMAKE_CXX_STANDARD 17)

# OpenCV (components you actually use)
find_package(OpenCV REQUIRED COMPONENTS core imgproc highgui videoio)

# Your include dirs (for your own headers)
include_directories(Model Scanner PatternDatabases)

add_executable(rubiks_cube_solver
    main.cpp
    # --- Model ---
    Model/RubiksCube.cpp
    Model/RubiksCube.h
    Model/RubiksCube3dArray.cpp
    Model/RubiksCube1dArray.cpp
    Model/RubiksCubeBitboard.cpp

    # --- Solvers (headers only is fine) ---
    Solver/DFSSolver.h
    Solver/BFSSolver.h
    Solver/IDDFSSolver.h
    Solver/IDAstarSolver.h

    # --- Pattern DBs ---
    PatternDatabases/NibbleArray.cpp
    PatternDatabases/NibbleArray.h
    PatternDatabases/PatternDatabase.cpp
    PatternDatabases/PatternDatabase.h
    PatternDatabases/PermutationIndexer.h
    PatternDatabases/CornerPatternDatabase.cpp
    PatternDatabases/CornerPatternDatabase.h
    PatternDatabases/CornerDBMaker.cpp
    PatternDatabases/CornerDBMaker.h
    PatternDatabases/math.cpp
    PatternDatabases/math.h

    # --- Scanner ---
    Scanner/CubeScanner.cpp
    Scanner/CubeScanner.h
)

# IMPORTANT: remove the path "Model/PatternDatabase/PatternDatabase.h"
# (that file/folder doesn't exist in your screenshots and can cause confusion)

# Link OpenCV by targets (no need to add ${OpenCV_INCLUDE_DIRS} manually)
target_link_libraries(rubiks_cube_solver
    PRIVATE
    opencv_core
    opencv_imgproc
    opencv_highgui
    opencv_videoio
)

# Debug prints (optional)
message(STATUS "OpenCV version: ${OpenCV_VERSION}")

