qt_add_executable(core_qstring_format_answer answer.cpp)
target_link_libraries(core_qstring_format_answer PRIVATE Qt6::Core)

qt_add_executable(core_qstring_format_work work.cpp)
target_link_libraries(core_qstring_format_work PRIVATE Qt6::Core)
