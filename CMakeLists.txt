cmake_minimum_required(VERSION 3.16)

project(BankSystem LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Enable Qt meta-object features (if needed)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

# Find required Qt modules
find_package(Qt6 REQUIRED COMPONENTS Core)

# Add your executable
add_executable(BankSystem
    main.cpp
    queue.h
    queue.cpp
)

# Link QtCore so you can use QDate and other core classes
target_link_libraries(BankSystem PRIVATE Qt6::Core)

# Optional install rule
include(GNUInstallDirs)
install(TARGETS BankSystem
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

#Un agradecimiento especial a copilot que me ayudo a configurar el cmakelist para poder usar la libreria de qt, gracias copilot <3
