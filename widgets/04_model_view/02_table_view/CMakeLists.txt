qt_add_executable(widgets_table_view_answer answer.cpp)
target_link_libraries(widgets_table_view_answer PRIVATE Qt6::Core Qt6::Widgets)

qt_add_executable(widgets_table_view_work work.cpp)
target_link_libraries(widgets_table_view_work PRIVATE Qt6::Core Qt6::Widgets)
