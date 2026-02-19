qt_add_executable(core_qmap_answer answer.cpp)
target_link_libraries(core_qmap_answer PRIVATE Qt6::Core)

qt_add_executable(core_qmap_work work.cpp)
target_link_libraries(core_qmap_work PRIVATE Qt6::Core)
