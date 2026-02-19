qt_add_executable(core_qstring_search_answer answer.cpp)
target_link_libraries(core_qstring_search_answer PRIVATE Qt6::Core)

qt_add_executable(core_qstring_search_work work.cpp)
target_link_libraries(core_qstring_search_work PRIVATE Qt6::Core)
