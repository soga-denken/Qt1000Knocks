qt_add_executable(core_qlist_answer answer.cpp)
target_link_libraries(core_qlist_answer PRIVATE Qt6::Core)

qt_add_executable(core_qlist_work work.cpp)
target_link_libraries(core_qlist_work PRIVATE Qt6::Core)
