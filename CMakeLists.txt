cmake_minimum_required(VERSION 3.10)

add_subdirectory(googletest)
enable_testing()

set(SRC_FILES
    src/baseinfo.cpp
    src/category.cpp
    src/Tasks.cpp
    src/User.cpp
)

# Add test executable for BaseInfo tests
add_executable(baseinfo_tests tests/baseinfo_tests.cpp src/baseinfo.cpp)

# Link the test executable with GoogleTest and pthread
target_link_libraries(baseinfo_tests gtest gtest_main pthread)


# Add test executables
add_executable(baseinfo_tests tests/baseinfo_tests.cpp)
add_executable(category_tests tests/category_tests.cpp)
add_executable(tasks_tests tests/tasks_tests.cpp)
add_executable(user_tests tests/user_tests.cpp)

# Link tests with GoogleTest
target_link_libraries(baseinfo_tests gtest gtest_main pthread)
target_link_libraries(category_tests gtest gtest_main pthread)
target_link_libraries(tasks_tests gtest gtest_main pthread)
target_link_libraries(user_tests gtest gtest_main pthread)

# Register tests
add_test(NAME BaseInfoTests COMMAND baseinfo_tests)
add_test(NAME CategoryTests COMMAND category_tests)
add_test(NAME TasksTests COMMAND tasks_tests)
add_test(NAME UserTests COMMAND user_tests)
