qt_add_executable(widgets_layout_nested_answer answer.cpp)
target_link_libraries(widgets_layout_nested_answer PRIVATE Qt6::Core Qt6::Widgets)

qt_add_executable(widgets_layout_nested_work work.cpp)
target_link_libraries(widgets_layout_nested_work PRIVATE Qt6::Core Qt6::Widgets)
