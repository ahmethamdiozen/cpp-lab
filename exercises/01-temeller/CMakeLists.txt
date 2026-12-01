add_library(temeller temeller.cpp)
target_include_directories(temeller PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_compile_options(temeller PRIVATE -Wall -Wextra -Wpedantic)

add_executable(temeller_test temeller_test.cpp)
target_link_libraries(temeller_test PRIVATE temeller GTest::gtest_main)
gtest_discover_tests(temeller_test)
