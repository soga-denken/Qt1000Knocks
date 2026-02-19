qt_add_executable(core_qdir_answer answer.cpp)
target_link_libraries(core_qdir_answer PRIVATE Qt6::Core)

qt_add_executable(core_qdir_work work.cpp)
target_link_libraries(core_qdir_work PRIVATE Qt6::Core)
