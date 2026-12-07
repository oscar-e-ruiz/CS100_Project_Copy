[![CI](https://github.com/oruiz011/cs-100-fall-2026-final-project-assignment-2-group-12/actions/workflows/main.yml/badge.svg)](https://github.com/oruiz011/cs-100-fall-2026-final-project-assignment-2-group-12/actions/workflows/main.yml)
# Disaster Dispatch

Authors: [Joshua Fookes](https://github.com/Baylough), [Kaylei Wainwright](https://github.com/kwain-0), [Paul Brennan](https://github.com/pauljbrennan-maker), [Oscar Ruiz](https://github.com/oruiz011)

## Project Description

This project is a single player game simulating a 911 dispatcher. They are given emergency scenarios to resolve by using a number input system to send out an emergency responder. Once the player has chosen what service they are going to send to the emergency, they are either met with the next scenario if their choice is correct or a GAMEOVER if incorrect. The game is arcade style and keeps going until the player gets a GAMEOVER, so the goal is to beat your own high score.

### Why this project?

We chose Disaster Dispatch because it splits cleanly into pieces that match what each of us wanted to work on, while still fitting together as one arcade-style game. Some of us were interested in the terminal user experience—menu screens, the in-game board, checkpoints, and GAME OVER layouts that stay readable under pressure. Others wanted the gameplay systems behind the UI: timed input, day progression with shrinking time limits, score tracking, and saving the high score to a file between sessions. The project also needed scenario design (preset medical, fire, and police emergencies) and a core game loop that ties those pieces together. The mix of interface work, logic, content, and simple data persistence let everyone meaningfully contribute to a part of the same game instead of all focusing on one area.

### Tech Stack/Tools

- Languages: C++ 
- Testing: Googletest
- Debugging: GDB, Address sanitizer, Leak sanitizer
- CI/CD: Github Actions

### Input/Output

The USER will be playing an arcade style game, immersing the player as a dispatcher for emergency responders. The USER gives input by typing numbers in the terminal, and the game responds with the output described below.

#### Input

Every choice in the game (menu, checkpoint, GAMEOVER, and the emergency responders) will have a number next to it, and the USER selects it by typing that number.

The USER will first be prompted in the game menu to either:

- 1 Play
- 2 Quit

When given a specific scenario, the USER chooses which emergency responder they see fit for it. The Emergency Responders that the player will choose from will be:

- 1 Police
- 2 Firefighters
- 3 Medical

During the gameplay, the USER will have the ability to pause the game by entering 'x' or '0' and pressing Enter, which will give a pause screen. It will provide the options after asking "Return to main menu?":

- 1 Yes
- 2 No

At the end of each day there is a checkpoint, where the USER is asked if they would like to continue (1 Yes or 2 No). Choosing No returns to the main menu. After a GAMEOVER the USER can either play again from the beginning (day 1, score of 0) or quit the game as desired.

If the USER types something that is not a valid choice, a message will appear prompting them to enter a valid input. An invalid input does not count as a wrong answer.

#### Output

The game menu displays the title, the Play and Quit options, and the high score.

At the core of the game, the user is prompted with several scenarios ranging from fires, medical emergencies, or public disturbances. Each scenario is shown with the numbered emergency responders to pick from. The Scenarios consist of 30 variants:

- 10 Medical emergencies
- 10 Fire emergencies
- 10 Police emergencies

Each scenario has exactly one correct responder, and the scenario text describes the situation without naming the responder. The scenarios are shuffled and do not repeat until all 30 have been drawn. The deck is then reshuffled and gameplay continues.

If the USER inputs the correct answer for which emergency responder should be sent then the game will give 1 point for the scenario and move to the next scenario. However, if the USER answers with the wrong type of emergency responder, they get a GAME OVER.

Every 3 scenarios answered correctly makes up a day. At the end of each day a checkpoint screen is shown. That serves as a quick breath for the USER to either return to the main menu or continue playing. The USER can also pause during a scenario and either return to the main menu or resume the same scenario.

When the GAMEOVER screen appears, if the USER scored higher than their previous high score, the new high score is saved and displayed both on the GAMEOVER screen and on the Menu. The high score is saved to a file so it is still there the next time the game is opened. A new high score is also saved when the player leaves gameplay through the pause or checkpoint menu.

If the USER types an invalid input, a message is displayed asking them to enter a valid input.

### Features

- Prompt System: This will be preset scenarios that are made for the game which will then be randomized and displayed to the USER during gameplay without repeating until all 30 have been drawn.
- Game Menu: For the main menu this will give the user the functions to either play the game or quit the game, and it displays the high score.
- Game Board: This is where the board layout of the game will be made giving a slight user friendly experience. It displays the scenario and the numbered choices.
- Pause Function: This will be on the gameboard providing the USER an option to pause the game by entering X or 0.
- Timer: This will feature the timer that is shown for the USER to input the correct choice before GAMEOVER.
  > (NOTE) The planned timer starts at 10 seconds on day 1, drops to 7 seconds on day 2, and is 5 seconds on day 3 and every day after that. Timer and TimeLimitPolicy are implemented and unit tested, but integration into gameplay is deferred to a future sprint.
- USER input choice: This will be the function for the core of the game which is the decision of which emergency responder to send out. It also checks that the input is one of the listed numbers and shows a message asking for a valid input if it is not.
- Score and High Score: This will track points gained (1 point per correct scenario). The high score is saved to a file.
  > (NOTE) The high score will be displayed on the GAMEOVER screen if a new high score is reached as well as on the Menu.
- Days and Checkpoint: Every 3 correct scenarios is a day. After each day the USER is prompted to continue or return to the main menu.
- GAMEOVER: Will have the function of choice to either play again or quit.

### Accounts

There is only one account which is the USER(Player)

- The USER will interact with most of the features given (as described in the features section)
  - Game Menu
  - Game Board
  - USER input choice
- The USER will not have access to manipulate the following
  - Prompt System
  - Score and High Score
    > (NOTE) There are no admin roles for this program being developed. Once this program is finished and compiled (being ready to use) the only person interacting with the program is the USER.

## User Interface Specification

### Navigation Diagram

![Navigation diagram](https://github.com/user-attachments/assets/850465b0-2a69-4bac-9997-65e869b2aba8)

The navigational diagram represents the planned navigation. Starting with the game menu, they can choose from playing the game or quitting the game. The play option will take you to the gameplay screen where the scenarios will play out. After every 3 correct scenarios (a day) the checkpoint screen appears, where the player can choose to continue back to the gameplay screen or return to the main menu. During gameplay, the player can also pause and choose to resume or return to the main menu. The game over screen only pops up when the player fails the game. In the current version, they can play again or quit.

## Screen Layouts

Our screen layout will be through the terminal which will incorporate the following in the display (original design mockups; actual gameplay is shown in the Screenshots section below):

### Main Menu

![Menu](https://github.com/user-attachments/assets/2f0634de-1534-4b34-8af2-8ef921742473)

* Outline frame to box in the game.
* Title top center (Disaster Dispatch)
* Placed below title (1 Play)
* Placed below play (2 Quit)
* High score displayed on the menu

### In Game

![Game Board](https://github.com/user-attachments/assets/baafce44-758f-47c4-821b-cde4089677d2)


* Outline frame to box in the game
* Top Left below outline (Press 0 or X to pause).
* Center is the gameplay text (describes the scenario of what the player has to do).
* Bottom center will provide choices for user input (Multiple choice answers of what emergency responders to pick from, each with a number next to it).
* If the USER types an invalid input, a message will appear asking them to enter a valid input.

### Pause Screen

![Pause](https://github.com/user-attachments/assets/03d55552-e354-40be-bf29-68747952db42)

* Outline frame to box in the game.
* Center text showing (PAUSE)
* Below Center Return to Main Menu? (1 Yes / 2 No)

### Checkpoint

![Checkpoint](https://github.com/user-attachments/assets/2fb3417d-15e7-477f-b427-dfb306643fc2)

* Text in center (CONGRATS You've made it through the day!)
* Below Continue? (1 Yes / 2 No)

### Game Over

![Game Over Alt1](https://github.com/user-attachments/assets/2df5c2f2-9f1e-4eb8-a7fb-9ae065782785)

Alt (When USER does not get a high score.)
![Game Over Alt2](https://github.com/user-attachments/assets/fdaa504e-c4a9-4a23-bed6-948b10acf06b)

If player loses in the game from picking the wrong emergency responder the following will appear.

* Outline frame to box in the game.
* Center text showing (GAME OVER), followed by the final score.
* Below Center Play Again? (1 Yes / 2 No).
* Alternative GAMEOVER (Has high score if new high score reached)

## Class Diagram

```mermaid
classDiagram
    direction TB

    class Game {
        -int totalScenariosAnswered
        -int gameOverChoice
        +run() void
        -handlePause() bool
        -playDay() bool
        -playScenario() bool
        -endGame(GameOverReason reason) void
    }

    class ScenarioManager {
        -vector~Scenario~ scenarios
        -size_t nextScenario
        +getRandomScenario() Scenario
    }

    class Scenario {
        -string scenario
        -ResponderType correct_responder
        +getDescription() string
        +getCorrectResponder() ResponderType
        +isCorrect(ResponderType choice) bool
    }

    class ResponderType {
        <<enumeration>>
        MEDICAL
        FIREFIGHTERS
        POLICE
    }

    class GameOverReason {
        <<enumeration>>
        WRONG_ANSWER
        TIME_OUT
    }

    class DayTracker {
        -int currentDay
        -int scenariosCompletedToday
        +recordCorrectAnswer() void
        +isDayComplete() bool
        +startNextDay() void
        +getCurrentDay() int
        +reset() void
    }

    class TimeLimitPolicy {
        +getTimeLimit(int day) int
    }

    class Timer {
        -int timeLimit
        -time_point startTime
        +start(int seconds) void
        +secondsLeft() int
        +isExpired() bool
    }

    class InputHandler {
        +readChoice(int numOptions, bool allowPause) int
        +isValidChoice(int input, int numOptions, bool allowPause) bool
    }

    class Score {
        -int currentScore
        +addPoint() void
        +reset() void
        +getScore() int
    }

    class HighScoreStorage {
        -string filepath
        +load() int
        +save(int score) void
        +updateIfBetter(int score) bool
        +getFilepath() string
    }

    class GameMenu {
        +showMainMenu(int highScore) int
        +showCheckpoint(int day) int
        +showPause() int
        +showGameOver(int score, bool newHighScore) int
    }

    class GameBoard {
        +showBoard(Scenario scenario) void
        +showInvalidInput() void
    }

    class Frame {
        +draw(vector~string~ lines) void
    }

    Game *-- ScenarioManager
    Game *-- DayTracker
    Game *-- Score
    Game *-- HighScoreStorage
    Game *-- InputHandler
    Game *-- GameMenu
    Game *-- GameBoard
    ScenarioManager "1" *-- "*" Scenario
    Scenario --> ResponderType
    GameMenu ..> InputHandler : reads menu choices
    Game ..> GameOverReason : ends with
    GameMenu ..> Frame : draws with
    GameBoard ..> Frame : draws with
    GameBoard ..> Scenario : displays
```

### Class Descriptions

**Game** is the main controller. It has the other classes as members and just ties them together.

- `run()` — brings up the main menu. Play starts a new game, Quit leaves. Keeps running days until the player loses, quits, or goes back to the menu.
- `playDay()` — runs the 3 scenarios for that day. Returns true if they all got answered right (then show checkpoint). Returns false on game over or if they paused and quit to menu.
- `playScenario()` — draws the next shuffled scenario, shows the board, and reads input. Right answer = point and day progress. Wrong answer = `endGame()`.
- `handlePause()` — opens the pause menu. Yes = back to main menu. No = resume the same scenario.
- `endGame(reason)` — calls `HighScoreStorage::updateIfBetter(score.getScore())` so a new best score is saved only when it’s strictly higher, shows game over, then play again or quit.

**ScenarioManager** stores all the preset scenarios.

- `getRandomScenario()` — returns the next scenario from the shuffled deck and reshuffles when all scenarios have been used.

**Scenario** is a single emergency.

- `getDescription()` — the text shown to the player.
- `getCorrectResponder()` — which responder is correct.
- `isCorrect(choice)` — checks if what they picked matches.

**ResponderType** (enum) — Police, Firefighters, or Medical.

**GameOverReason** (enum) — either `WRONG_ANSWER` or `TIME_OUT`. Only WRONG_ANSWER is currently used.

**DayTracker** keeps the day count and how many scenarios they’ve cleared that day. It does not decide how many seconds each day gets.

- `recordCorrectAnswer()` — +1 to today’s completed scenarios.
- `isDayComplete()` — true once they’ve done 3.
- `startNextDay()` — day goes up by 1, today’s count resets.
- `getCurrentDay()` — current day (starts at 1).
- `reset()` — back to day 1 for a new game.

**TimeLimitPolicy** maps a day number to the scenario time limit.

- `getTimeLimit(day)` — 10 seconds on day 1, 7 on day 2, 5 on day 3 and later.

**Timer** tracks elapsed time against a specified limit.

- `start(seconds)` — set the limit and mark the start time.
- `secondsLeft()` — how many seconds are left (won’t go below 0).
- `isExpired()` — true if time’s up.

**InputHandler** deals with what the player types (`cin` / `getline`).

- `readChoice(numOptions, allowPause)` — keeps reading until the player enters a valid choice. If pausing is allowed, X or 0 returns 0. Invalid input prompts the player to try again. Closed input returns -1.
- `isValidChoice(input, numOptions, allowPause)` — true for choices from 1 to numOptions, or 0 if pausing is allowed.

**Score** tracks only the current run’s points (not the saved high score).

- `addPoint()` — +1 when they get a scenario right.
- `reset()` — score back to 0 for a new run.
- `getScore()` — current score for game over and high-score checks.

**HighScoreStorage** reads and writes the high score file, and applies the “beat the best” rule.

- `load()` — get the saved high score, or 0 if the file isn’t there.
- `save(score)` — write the new high score to the file so it is still there after the program exits.
- `updateIfBetter(score)` — if `score` is **strictly greater** than the saved high score, save it and return true. An equal or lower score does nothing and returns false. `Game::endGame` will call this at GAMEOVER.
- `getFilepath()` — path used for the high score file.

**GameMenu** is the menu screens (main menu, checkpoint, pause, game over). Each one returns the number they picked.

- `showMainMenu(highScore)` — title, high score, 1 Play / 2 Quit.
- `showCheckpoint(day)` — end of day, 1 Yes / 2 No to keep going.
- `showPause()` — 1 Yes / 2 No for return to menu. Shows up when they type X or 0 then Enter in a scenario.
- `showGameOver(score, newHighScore)` — displays the final score, new high score if applicable, and the choice to play again or quit.

**GameBoard** is what they see during a scenario.

- `showBoard(scenario)` — draws the frame, scenario text, pause hint, and numbered responder options (1 Police / 2 Firefighters / 3 Medic).
- `showInvalidInput()` — currently an unused placeholder; invalid input messages are handled by InputHandler.

**Frame** draws the box around the screens so they all look the same.

- `draw(lines)` — prints the border with the given lines inside.

### SOLID Principle's

**Frame Class**: SOLID principle 'I' or Interface Segregation Principle (ISP) was suited best for the frame class. The team applied this concept when we decided that the frame outline for the game needed to be consistent across all user interfaces. Using this principle gave us the ability to separate `the menu()`, `gameboard()`, `pause()`, and `gameover()` classes into individual classes instead of implementing them all in one frame class. This helped when it was discovered some classes were considered dependencies, so the strategy was to ensure that these specific classes must not rely on other classes for it to work in the game. 

**Scenario and ScenarioManager**:
We applied SRP and OCP by making Scenario responsible for only storing one emergency's description and its correct responder, and checking an answer with `isCorrect()`), while ScenarioManager is only responsible for holding the 30 presets and returning a random one. Game doesn't know how scenarios are stored or picked, it just calls `getRandomScenario()`. This helped because we can add or change scenarios without touching Game, and we can test `isCorrect()` or the random pick by themselves.

**Score and HighScoreStorage / DayTracker and TimeLimitPolicy**:
We also used SRP here. `Score` only tracks the current run. `HighScoreStorage` owns the file and the “only replace if strictly higher” rule. `DayTracker` only tracks day progress, and `TimeLimitPolicy` only maps day → seconds. That way changing high-score persistence or the time curve doesn’t force edits to unrelated classes.


## Screenshots

<img width="481" height="282" alt="Screenshot 2026-12-02 at 6 44 49 PM" src="https://github.com/user-attachments/assets/08ded073-d571-4e99-8af1-f528ce1c1d82" />
<img width="818" height="274" alt="Screenshot 2026-12-02 at 6 45 32 PM" src="https://github.com/user-attachments/assets/bfd4e726-1f08-4fa3-900a-2254f76e89a0" />
<img width="425" height="240" alt="Screenshot 2026-12-02 at 6 46 21 PM" src="https://github.com/user-attachments/assets/7f1875f0-695a-43dc-9971-25e8d140d0e9" />
<img width="743" height="454" alt="Screenshot 2026-12-02 at 6 46 46 PM" src="https://github.com/user-attachments/assets/2d2aaa69-cf44-4253-88fe-e37f5fe615ae" />



## Installation/Usage


Requirements: Git, CMake, a C++17-compatible compiler, and GoogleTest (included as a Git submodule).

> After cloning the program, run `git submodule update --init --recursive` in the root directory, then follow these steps to run:

1. In the terminal in the root directory enter:

   `cmake -S . -B build`

> This runs the CMake file in the source directory and creates/stores generated files in a build directory

2. Then enter:

   `cmake --build build`

> This runs the generated Make file as if you were in the build/ directory 

3. Then enter the following to launch the game:

   `./build/disaster_dispatch`

## Testing

Our project was tested via a GitHub Actions CI workflow and locally using GoogleTest. All 48 unit tests passed. To run the tests after building, enter:

```bash
ctest --test-dir build --output-on-failure
```

We also manually tested correct and incorrect responder choices, invalid inputs, pausing and resuming, day checkpoints, replaying, high-score persistence, and scenario shuffling.

We ran Valgrind Memcheck on the game executable locally and observed zero memory leaks and zero errors during the tested gameplay session. To reproduce the check on a machine with Valgrind installed, run the following from the repository root, play through the game, and exit normally:

```bash
valgrind --leak-check=full --show-leak-kinds=all ./build/disaster_dispatch
```

