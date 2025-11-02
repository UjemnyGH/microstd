cmake_minimum_required(VERSION 3.16)
project(microstd VERSION 1.0)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)
set(CMAKE_EXPORT_COMPILE_COMMANDS True)

file(GLOB_RECURSE MICROSTD_CPP
  ${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp
)

add_library(${PROJECT_NAME} STATIC
  ${MICROSTD_CPP}
)

target_include_directories(${PROJECT_NAME} PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<INSTALL_INTERFACE:include>
  ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(${PROJECT_NAME} PUBLIC cxx_std_11)

if(True)
  add_executable(Test1 ${CMAKE_CURRENT_SOURCE_DIR}/tests/test1.cpp)
  target_link_libraries(Test1 PRIVATE ${PROJECT_NAME})
  target_include_directories(Test1 PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)
endif()
