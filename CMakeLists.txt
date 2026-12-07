CMAKE_MINIMUM_REQUIRED(VERSION 3.10)

project(disaster_dispatch)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(${CMAKE_SOURCE_DIR}/include)

set(SRC_FILES
    src/Scenario.cpp
    src/Game.cpp
    src/ScenarioManager.cpp
    src/frame.cpp
    src/gameBoard.cpp
    src/gameMenu.cpp
    src/inputHandler.cpp
    src/HighScoreStorage.cpp
    src/Score.cpp
    src/Timer.cpp
    src/DayTracker.cpp
    src/TimeLimitPolicy.cpp
)

add_executable(disaster_dispatch
    src/main.cpp
    ${SRC_FILES}
)

enable_testing()
add_subdirectory(tests)

TARGET_INCLUDE_DIRECTORIES(disaster_dispatch PRIVATE headers)
