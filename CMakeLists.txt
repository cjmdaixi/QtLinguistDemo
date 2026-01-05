cmake_minimum_required(VERSION 3.20)
project(MyProject VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 COMPONENTS Widgets LinguistTools)

qt_standard_project_setup(
    I18N_SOURCE_LANGUAGE zh_CN         # optional - this is the default
    I18N_TRANSLATED_LANGUAGES en_US
)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

qt_add_executable(MyApp
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
)

target_link_libraries(MyApp PRIVATE Qt6::Widgets)
qt_add_translations(MyApp
    TS_OUTPUT_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/i18n"
    #PLURALS_TS_FILE i18n/MyProject_en_US.ts
)

install(TARGETS MyApp
    RUNTIME DESTINATION bin
)