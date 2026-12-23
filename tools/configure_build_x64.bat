@echo off
call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" || exit /b 1
cmake --preset msvc-x64-debug || exit /b 1
cmake --build --preset msvc-x64-debug || exit /b 1
"C:\Qt\5.15.2\msvc2019_64\bin\windeployqt.exe" --debug --no-translations --no-compiler-runtime "build\msvc-x64-debug\smby.exe" || exit /b 1
ctest --preset msvc-x64-debug --output-on-failure || exit /b 1
