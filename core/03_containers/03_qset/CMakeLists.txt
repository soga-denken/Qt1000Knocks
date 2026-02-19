qt_add_executable(core_qset_answer answer.cpp)
target_link_libraries(core_qset_answer PRIVATE Qt6::Core)

qt_add_executable(core_qset_work work.cpp)
target_link_libraries(core_qset_work PRIVATE Qt6::Core)
