cmake_minimum_required(VERSION 3.10)
project(Game)

set(CMAKE_CXX_STANDARD 17)

add_executable(Game

    main.cc
    Position.cc
    Unit.cc
    Soldier.cc
    Archer.cc
    GameMap.cc
    TurnManager.cc
    CombatEngine.cc
    GameState.cc
)

