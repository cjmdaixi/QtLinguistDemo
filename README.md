# QtLinguistDemo

Minimal Qt6 Widgets demo required by the provided `CMakeLists.txt`.

Build (macOS, Qt6 installed and `cmake` available):

```bash
mkdir -p build && cd build
cmake ..
cmake --build .
```

If CMake cannot find Qt6, ensure Qt6 is installed and `CMAKE_PREFIX_PATH` points to the Qt installation, for example:

```bash
cmake -DCMAKE_PREFIX_PATH="/path/to/Qt/6.x/clang_64" ..
```
