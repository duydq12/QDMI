
cmake_minimum_required(VERSION 3.19)
project(qdmi_example_http_client CXX)

add_executable(http_client main.cpp)

target_link_libraries(http_client PRIVATE qdmi::qdmi qdmi::cxx_device)

target_compile_features(http_client PRIVATE cxx_std_17)