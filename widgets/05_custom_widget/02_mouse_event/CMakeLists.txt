qt_add_executable(widgets_mouse_event_answer answer.cpp)
target_link_libraries(widgets_mouse_event_answer PRIVATE Qt6::Core Qt6::Widgets)

qt_add_executable(widgets_mouse_event_work work.cpp)
target_link_libraries(widgets_mouse_event_work PRIVATE Qt6::Core Qt6::Widgets)
