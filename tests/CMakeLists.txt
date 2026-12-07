cmake_minimum_required(VERSION 3.10)

# Googletest submodule
add_subdirectory(googletest)

include_directories(
    ${gtest_SOURCE_DIR}/include
    ${gtest_SOURCE_DIR}
    ${CMAKE_SOURCE_DIR}/include
)

add_executable(runAllTests
    ScenarioTest.cpp
    ScenarioManagerTest.cpp
    testFrame.cpp
    testGameBoard.cpp
    inputHandlerTest.cpp
    timerTest.cpp
    testDayTracker.cpp
    TimeLimitPolicyTest.cpp
    HighScoreStorageTest.cpp
    ScoreTest.cpp
    ${CMAKE_SOURCE_DIR}/src/Scenario.cpp
    ${CMAKE_SOURCE_DIR}/src/ScenarioManager.cpp
    ${CMAKE_SOURCE_DIR}/src/frame.cpp
    ${CMAKE_SOURCE_DIR}/src/gameBoard.cpp
    ${CMAKE_SOURCE_DIR}/src/gameMenu.cpp
    ${CMAKE_SOURCE_DIR}/src/inputHandler.cpp
    ${CMAKE_SOURCE_DIR}/src/HighScoreStorage.cpp
    ${CMAKE_SOURCE_DIR}/src/Score.cpp
    ${CMAKE_SOURCE_DIR}/src/Timer.cpp
    ${CMAKE_SOURCE_DIR}/src/DayTracker.cpp
    ${CMAKE_SOURCE_DIR}/src/TimeLimitPolicy.cpp
)

target_link_libraries(runAllTests gtest gtest_main)

add_test(NAME runAllTests COMMAND runAllTests)

set_tests_properties(runAllTests PROPERTIES WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}")
