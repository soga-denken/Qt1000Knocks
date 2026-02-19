qt_add_executable(widgets_dialog_input_answer answer.cpp)
target_link_libraries(widgets_dialog_input_answer PRIVATE Qt6::Core Qt6::Widgets)

qt_add_executable(widgets_dialog_input_work work.cpp)
target_link_libraries(widgets_dialog_input_work PRIVATE Qt6::Core Qt6::Widgets)
