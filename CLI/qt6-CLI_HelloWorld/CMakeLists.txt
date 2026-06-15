cmake_minimum_required(VERSION 3.19)
project(qt6-CLI_HelloWorld LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(qt6-CLI_HelloWorld
    main.cpp
)

target_link_libraries(qt6-CLI_HelloWorld
    PRIVATE
        Qt::Core
)

install(TARGETS qt6-CLI_HelloWorld
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
