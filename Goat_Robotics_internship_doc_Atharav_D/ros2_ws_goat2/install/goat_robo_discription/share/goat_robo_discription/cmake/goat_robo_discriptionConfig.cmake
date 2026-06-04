# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_goat_robo_discription_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED goat_robo_discription_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(goat_robo_discription_FOUND FALSE)
  elseif(NOT goat_robo_discription_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(goat_robo_discription_FOUND FALSE)
  endif()
  return()
endif()
set(_goat_robo_discription_CONFIG_INCLUDED TRUE)

# output package information
if(NOT goat_robo_discription_FIND_QUIETLY)
  message(STATUS "Found goat_robo_discription: 0.0.0 (${goat_robo_discription_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'goat_robo_discription' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${goat_robo_discription_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(goat_robo_discription_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${goat_robo_discription_DIR}/${_extra}")
endforeach()
