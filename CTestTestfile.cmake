# CMake generated Testfile for 
# Source directory: /home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072
# Build directory: /home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(BaseInfoTests "/home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072/baseinfo_tests")
set_tests_properties(BaseInfoTests PROPERTIES  _BACKTRACE_TRIPLES "/home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072/CMakeLists.txt;33;add_test;/home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072/CMakeLists.txt;0;")
add_test(CategoryTests "/home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072/category_tests")
set_tests_properties(CategoryTests PROPERTIES  _BACKTRACE_TRIPLES "/home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072/CMakeLists.txt;34;add_test;/home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072/CMakeLists.txt;0;")
add_test(TasksTests "/home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072/tasks_tests")
set_tests_properties(TasksTests PROPERTIES  _BACKTRACE_TRIPLES "/home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072/CMakeLists.txt;35;add_test;/home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072/CMakeLists.txt;0;")
add_test(UserTests "/home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072/user_tests")
set_tests_properties(UserTests PROPERTIES  _BACKTRACE_TRIPLES "/home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072/CMakeLists.txt;36;add_test;/home/csmajs/mavil072/final-project-aacha013-nwill047-curen08-mavil072/CMakeLists.txt;0;")
subdirs("googletest")
