qt_add_executable(widgets_layout_hbox_vbox_answer answer.cpp)
target_link_libraries(widgets_layout_hbox_vbox_answer PRIVATE Qt6::Core Qt6::Widgets)

qt_add_executable(widgets_layout_hbox_vbox_work work.cpp)
target_link_libraries(widgets_layout_hbox_vbox_work PRIVATE Qt6::Core Qt6::Widgets)
