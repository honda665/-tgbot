cmake_minimum_required(VERSION 3.16)
project(tg_bot LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(TgBot CONFIG REQUIRED)
find_package(SQLite3 REQUIRED)


add_executable(tg_bot main.cpp "handlers.cpp" "Database.cpp")
target_link_libraries(tg_bot PRIVATE TgBot::TgBot)
target_link_libraries(tg_bot PRIVATE SQLite::SQLite3)