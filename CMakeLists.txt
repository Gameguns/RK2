cmake_minimum_required(VERSION 3.10)
project(MementoPattern)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Основные исходники
set(SOURCES
    Originator.cpp
)

# Тест
add_executable(memento_test test.cpp ${SOURCES})

# Включаем тестирование
enable_testing()
add_test(NAME MementoTest COMMAND memento_test)

# Настройка DEB пакета
set(CPACK_PACKAGE_NAME "memento-pattern")
set(CPACK_PACKAGE_VERSION "1.0.0")
set(CPACK_PACKAGE_DESCRIPTION_SUMMARY "Memento Design Pattern Example")
set(CPACK_DEBIAN_PACKAGE_MAINTAINER "Student <student@example.com>")
set(CPACK_GENERATOR "DEB")
include(CPack)
