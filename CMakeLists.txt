cmake_minimum_required(VERSION 3.21) #cmake最低版本
project(HelloQt) #工程名

set(CMAKE_CXX_STANDARD 14) #C++标准
# 开启QT用于预处理的组件
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)
# 设置cmake模块的查询目录，注意这里的路径，到mingw路径即可
set(CMAKE_PREFIX_PATH D:/CodeEnvironment/Qt/5.9.1/msvc2017_64)
# 查找QT的模块
find_package(Qt5 COMPONENTS
        Core
        Gui
        Widgets
        REQUIRED)
# 添加源文件
add_executable(HelloQt
        Main.cpp
        )
# 添加模块
target_link_libraries(HelloQt
        Qt5::Core
        Qt5::Gui
        Qt5::Widgets
        )
