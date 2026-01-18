cmake_minimum_required(VERSION 3.14)
project(Benchmarks VERSION 1.0)

find_package(benchmark REQUIRED)

add_executable(findChar.bench findChar.cpp)

target_link_libraries(findChar.bench benchmark::benchmark)