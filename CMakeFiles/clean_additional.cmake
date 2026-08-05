# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Release")
  file(REMOVE_RECURSE
  "CMakeFiles\\WindTurbineTester_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\WindTurbineTester_autogen.dir\\ParseCache.txt"
  "WindTurbineTester_autogen"
  )
endif()
