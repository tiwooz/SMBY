# CMake generated Testfile for 
# Source directory: C:/Users/Pusheen/code/videdev/SMBY
# Build directory: C:/Users/Pusheen/code/videdev/SMBY/build/msvc-x64-debug
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test([=[smby_config_and_quirks]=] "C:/Users/Pusheen/code/videdev/SMBY/build/msvc-x64-debug/smby_tests.exe")
set_tests_properties([=[smby_config_and_quirks]=] PROPERTIES  _BACKTRACE_TRIPLES "C:/Users/Pusheen/code/videdev/SMBY/CMakeLists.txt;178;add_test;C:/Users/Pusheen/code/videdev/SMBY/CMakeLists.txt;0;")
add_test([=[smby_phase2_subsystems]=] "C:/Users/Pusheen/code/videdev/SMBY/build/msvc-x64-debug/smby_phase2_tests.exe")
set_tests_properties([=[smby_phase2_subsystems]=] PROPERTIES  _BACKTRACE_TRIPLES "C:/Users/Pusheen/code/videdev/SMBY/CMakeLists.txt;195;add_test;C:/Users/Pusheen/code/videdev/SMBY/CMakeLists.txt;0;")
subdirs("_deps/sdl2-build")
subdirs("_deps/sdl2_mixer-build")
subdirs("_deps/libgme-build")
