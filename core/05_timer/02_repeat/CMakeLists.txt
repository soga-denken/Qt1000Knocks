qt_add_executable(core_timer_repeat_answer answer.cpp)
target_link_libraries(core_timer_repeat_answer PRIVATE Qt6::Core)

qt_add_executable(core_timer_repeat_work work.cpp)
target_link_libraries(core_timer_repeat_work PRIVATE Qt6::Core)
