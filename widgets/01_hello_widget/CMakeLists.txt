qt_add_executable(widgets_hello_widget_answer answer.cpp)
target_link_libraries(widgets_hello_widget_answer PRIVATE Qt6::Core Qt6::Widgets)

qt_add_executable(widgets_hello_widget_work work.cpp)
target_link_libraries(widgets_hello_widget_work PRIVATE Qt6::Core Qt6::Widgets)
