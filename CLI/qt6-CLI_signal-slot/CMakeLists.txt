cmake_minimum_required(VERSION 3.19)
project(qt6-CLI_signal-slot LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(qt6-CLI_signal-slot
    main.cpp
    test.h test.cpp
)

target_link_libraries(qt6-CLI_signal-slot
    PRIVATE
        Qt::Core
)

install(TARGETS qt6-CLI_signal-slot
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
