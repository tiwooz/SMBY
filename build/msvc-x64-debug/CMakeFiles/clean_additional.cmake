# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\smby_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\smby_autogen.dir\\ParseCache.txt"
  "CMakeFiles\\smby_core_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\smby_core_autogen.dir\\ParseCache.txt"
  "CMakeFiles\\smby_phase2_tests_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\smby_phase2_tests_autogen.dir\\ParseCache.txt"
  "CMakeFiles\\smby_tests_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\smby_tests_autogen.dir\\ParseCache.txt"
  "_deps\\libgme-build\\gme\\CMakeFiles\\gme_static_autogen.dir\\AutogenUsed.txt"
  "_deps\\libgme-build\\gme\\CMakeFiles\\gme_static_autogen.dir\\ParseCache.txt"
  "_deps\\libgme-build\\gme\\gme_static_autogen"
  "_deps\\sdl2-build\\CMakeFiles\\SDL2_autogen.dir\\AutogenUsed.txt"
  "_deps\\sdl2-build\\CMakeFiles\\SDL2_autogen.dir\\ParseCache.txt"
  "_deps\\sdl2-build\\CMakeFiles\\SDL2main_autogen.dir\\AutogenUsed.txt"
  "_deps\\sdl2-build\\CMakeFiles\\SDL2main_autogen.dir\\ParseCache.txt"
  "_deps\\sdl2-build\\SDL2_autogen"
  "_deps\\sdl2-build\\SDL2main_autogen"
  "_deps\\sdl2_mixer-build\\CMakeFiles\\SDL2_mixer_autogen.dir\\AutogenUsed.txt"
  "_deps\\sdl2_mixer-build\\CMakeFiles\\SDL2_mixer_autogen.dir\\ParseCache.txt"
  "_deps\\sdl2_mixer-build\\SDL2_mixer_autogen"
  "smby_autogen"
  "smby_core_autogen"
  "smby_phase2_tests_autogen"
  "smby_tests_autogen"
  )
endif()
