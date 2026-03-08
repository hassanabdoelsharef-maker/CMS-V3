# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\CourtManagementSystem_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\CourtManagementSystem_autogen.dir\\ParseCache.txt"
  "CourtManagementSystem_autogen"
  )
endif()
