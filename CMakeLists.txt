cmake_minimum_required(VERSION 3.20)

set(CMAKE_CXX_COMPILER g++)

project(comp-prog CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_COMPILE_WARNING_AS_ERROR ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_COLOR_DIAGNOSTICS ON)

add_compile_options(-g)

include_directories(${CMAKE_SOURCE_DIR}/util)

file(GLOB_RECURSE PROBLEM_SOURCES
  CONFIGURE_DEPENDS
  ${CMAKE_SOURCE_DIR}/atc/*.cpp
  ${CMAKE_SOURCE_DIR}/cses/*.cpp
  ${CMAKE_SOURCE_DIR}/aoc/*.cpp
)

foreach(src ${PROBLEM_SOURCES})
  file(RELATIVE_PATH rel ${CMAKE_SOURCE_DIR} ${src})

  string(REPLACE ".cpp" "" rel_noext ${rel})
  string(REPLACE "/" "_" target_name ${rel_noext})

  add_executable(${target_name} ${src})

  get_filename_component(rel_dir ${rel} DIRECTORY)

  set_target_properties(${target_name} PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin/${rel_dir}
  )
endforeach()
