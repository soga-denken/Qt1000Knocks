qt_add_executable(widgets_dialog_message_box_answer answer.cpp)
target_link_libraries(widgets_dialog_message_box_answer PRIVATE Qt6::Core Qt6::Widgets)

qt_add_executable(widgets_dialog_message_box_work work.cpp)
target_link_libraries(widgets_dialog_message_box_work PRIVATE Qt6::Core Qt6::Widgets)
