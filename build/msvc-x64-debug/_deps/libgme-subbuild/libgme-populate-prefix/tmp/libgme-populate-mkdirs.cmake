# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file LICENSE.rst or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION ${CMAKE_VERSION}) # this file comes with cmake

# If CMAKE_DISABLE_SOURCE_CHANGES is set to true and the source directory is an
# existing directory in our source tree, calling file(MAKE_DIRECTORY) on it
# would cause a fatal error, even though it would be a no-op.
if(NOT EXISTS "C:/Users/Pusheen/code/videdev/SMBY/build/msvc-x64-debug/_deps/libgme-src")
  file(MAKE_DIRECTORY "C:/Users/Pusheen/code/videdev/SMBY/build/msvc-x64-debug/_deps/libgme-src")
endif()
file(MAKE_DIRECTORY
  "C:/Users/Pusheen/code/videdev/SMBY/build/msvc-x64-debug/_deps/libgme-build"
  "C:/Users/Pusheen/code/videdev/SMBY/build/msvc-x64-debug/_deps/libgme-subbuild/libgme-populate-prefix"
  "C:/Users/Pusheen/code/videdev/SMBY/build/msvc-x64-debug/_deps/libgme-subbuild/libgme-populate-prefix/tmp"
  "C:/Users/Pusheen/code/videdev/SMBY/build/msvc-x64-debug/_deps/libgme-subbuild/libgme-populate-prefix/src/libgme-populate-stamp"
  "C:/Users/Pusheen/code/videdev/SMBY/build/msvc-x64-debug/_deps/libgme-subbuild/libgme-populate-prefix/src"
  "C:/Users/Pusheen/code/videdev/SMBY/build/msvc-x64-debug/_deps/libgme-subbuild/libgme-populate-prefix/src/libgme-populate-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "C:/Users/Pusheen/code/videdev/SMBY/build/msvc-x64-debug/_deps/libgme-subbuild/libgme-populate-prefix/src/libgme-populate-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "C:/Users/Pusheen/code/videdev/SMBY/build/msvc-x64-debug/_deps/libgme-subbuild/libgme-populate-prefix/src/libgme-populate-stamp${cfgdir}") # cfgdir has leading slash
endif()
