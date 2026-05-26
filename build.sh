#!/bin/bash
set -e
BUILD_DIR="build"
echo "=== Configuring CMake (Release) ==="
cmake -S . -B $BUILD_DIR -DCMAKE_BUILD_TYPE=Release

echo "=== Building ==="
cmake --build $BUILD_DIR --config Release --parallel $(nproc)

echo "=== Running tests ==="
cd $BUILD_DIR
ctest --output-on-failure
cd ..

echo "=== Generating DEB package ==="
cmake --build $BUILD_DIR --target package

echo "=== Done ==="
ls -la $BUILD_DIR/*.deb
