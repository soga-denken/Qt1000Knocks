qt_add_executable(core_signals_slots_answer answer.cpp)
target_link_libraries(core_signals_slots_answer PRIVATE Qt6::Core)

qt_add_executable(core_signals_slots_work work.cpp)
target_link_libraries(core_signals_slots_work PRIVATE Qt6::Core)
