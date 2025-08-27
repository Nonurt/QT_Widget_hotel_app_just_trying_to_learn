# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\ogrenme_otel_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\ogrenme_otel_autogen.dir\\ParseCache.txt"
  "ogrenme_otel_autogen"
  )
endif()
