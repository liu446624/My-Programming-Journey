cmake_minimum_required(VERSION 3.16)

project(xueshengkaoqin VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets)

set(PROJECT_SOURCES
        main.cpp
        mainwindow.cpp
        mainwindow.h
        mainwindow.ui
        student.h student.cpp
        absentrecord.h absentrecord.cpp
        attendancemanager.h attendancemanager.cpp
        appendstudent.h appendstudent.cpp appendstudent.ui
        globaldata.h globaldata.cpp
        apppendrecord.h apppendrecord.cpp apppendrecord.ui
        img.qrc
)

if(${QT_VERSION_MAJOR} GREATER_EQUAL 6)
    qt_add_executable(xueshengkaoqin
        MANUAL_FINALIZATION
        ${PROJECT_SOURCES}
    )

# Define target properties for Android with Qt 6 as:
#    set_property(TARGET xueshengkaoqin APPEND PROPERTY QT_ANDROID_PACKAGE_SOURCE_DIR
#                 ${CMAKE_CURRENT_SOURCE_DIR}/android)
# For more information, see https://doc.qt.io/qt-6/qt-add-executable.html#target-creation
else()
    if(ANDROID)
        add_library(xueshengkaoqin SHARED
            ${PROJECT_SOURCES}
        )
# Define properties for Android with Qt 5 after find_package() calls as:
#    set(ANDROID_PACKAGE_SOURCE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/android")
    else()
        add_executable(xueshengkaoqin
            ${PROJECT_SOURCES}
        )
    endif()
endif()

target_link_libraries(xueshengkaoqin PRIVATE Qt${QT_VERSION_MAJOR}::Widgets)
# 创建运行目录中的 data 文件夹
file(MAKE_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}/data")

# 首次配置时复制示例数据，不覆盖已有运行数据
foreach(DATA_FILE student.txt record.txt)
    if(NOT EXISTS "${CMAKE_CURRENT_BINARY_DIR}/data/${DATA_FILE}")
        configure_file(
            "${CMAKE_CURRENT_SOURCE_DIR}/data/${DATA_FILE}"
            "${CMAKE_CURRENT_BINARY_DIR}/data/${DATA_FILE}"
            COPYONLY
        )
    endif()
endforeach()

# Qt for iOS sets MACOSX_BUNDLE_GUI_IDENTIFIER automatically since Qt 6.1.
# If you are developing for iOS or macOS you should consider setting an
# explicit, fixed bundle identifier manually though.
if(${QT_VERSION} VERSION_LESS 6.1.0)
  set(BUNDLE_ID_OPTION MACOSX_BUNDLE_GUI_IDENTIFIER com.example.xueshengkaoqin)
endif()
set_target_properties(xueshengkaoqin PROPERTIES
    ${BUNDLE_ID_OPTION}
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

include(GNUInstallDirs)
install(TARGETS xueshengkaoqin
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

if(QT_VERSION_MAJOR EQUAL 6)
    qt_finalize_executable(xueshengkaoqin)
endif()
if(MSVC)
    add_compile_options(/utf-8)
else()
    add_compile_options(-fexec-charset=GBK)
    add_compile_options(-finput-charset=UTF-8)
endif()