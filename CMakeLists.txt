cmake_minimum_required(VERSION 3.10)

add_subdirectory(googletest)
enable_testing()

# Add test executables and link the corresponding source files
add_executable(baseinfo_tests tests/baseinfo_tests.cpp src/baseinfo.cpp)
target_link_libraries(baseinfo_tests gtest gtest_main pthread)

add_executable(category_tests tests/category_tests.cpp src/category.cpp src/baseinfo.cpp src/Tasks.cpp)
target_link_libraries(category_tests gtest gtest_main pthread)

add_executable(tasks_tests tests/tasks_tests.cpp src/Tasks.cpp src/baseinfo.cpp)
target_link_libraries(tasks_tests gtest gtest_main pthread)

add_executable(user_tests tests/user_tests.cpp src/User.cpp src/category.cpp src/baseinfo.cpp src/Tasks.cpp)
target_link_libraries(user_tests gtest gtest_main pthread)

# Register tests
add_test(NAME BaseInfoTests COMMAND baseinfo_tests)
add_test(NAME CategoryTests COMMAND category_tests)
add_test(NAME TasksTests COMMAND tasks_tests)
add_test(NAME UserTests COMMAND user_tests)
