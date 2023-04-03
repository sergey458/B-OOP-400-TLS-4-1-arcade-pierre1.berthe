cmake_minimum_required(VERSION 3.24)
project(arcade)

set(CMAKE_CXX_STANDARD 20)

include_directories(core)
include_directories(src)
include_directories(src/Arcade)
include_directories(src/Arcade/Core)
include_directories(src/Arcade/ECS)
include_directories(src/Arcade/Game)
include_directories(src/Arcade/Graph)

add_executable(arcade
        core/LibraryLoader.cpp
        core/LibraryLoader.hpp
        core/main.cpp
        src/Arcade/Core/ICore.hpp
        src/Arcade/ECS/IComponent.hpp
        src/Arcade/ECS/IEntity.hpp
        src/Arcade/ECS/IEntityManager.hpp
        src/Arcade/ECS/IEventManager.hpp
        src/Arcade/ECS/ISystem.hpp
        src/Arcade/ECS/ISystemManager.hpp
        src/Arcade/Game/IGameModule.hpp
        src/Arcade/Game/IScene.hpp
        src/Arcade/Graph/GraphStruct.hpp
        src/Arcade/Graph/IDisplayModule.hpp
        src/Arcade/Graph/IMusic.hpp
        src/Arcade/Graph/ISprite.hpp
        src/Arcade/Graph/IText.hpp
        src/Arcade/ArcadeStruct.hpp
        src/Api.hpp)
