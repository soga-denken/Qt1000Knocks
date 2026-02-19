qt_add_executable(core_file_read_answer answer.cpp)
target_link_libraries(core_file_read_answer PRIVATE Qt6::Core)

qt_add_executable(core_file_read_work work.cpp)
target_link_libraries(core_file_read_work PRIVATE Qt6::Core)
