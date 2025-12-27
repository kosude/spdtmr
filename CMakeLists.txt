cmake_minimum_required(VERSION 3.10 FATAL_ERROR)

project(spdtmr LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

qt_standard_project_setup()

qt_add_executable(${PROJECT_NAME}
    app/ui/timer_window.ui
    app/main.cpp
    app/timer_window.cpp
)

target_link_libraries(${PROJECT_NAME} PRIVATE Qt6::Widgets)
