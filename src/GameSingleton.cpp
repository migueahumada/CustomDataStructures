#include "GameSingleton.h"
#include <cassert>
#include <iostream>

void GameSingleton::StartUp()
{
	assert(!isStarted() && "Module is already started.");

	GetInstance() = new GameSingleton();
	
	isStarted() = true;

	std::cout << "StartUp GameSingleton" << std::endl;
}

void GameSingleton::Shutdown()
{
	assert(!isDestroyed() && "Module is already destroyed");
	assert(isStarted() && "Module is hasn't been started");

	delete(GetInstance());
	GetInstance() = nullptr;
	
	isDestroyed() = true;

	std::cout << "Shutdown GameSingleton" << std::endl;
}

GameSingleton::GameSingleton()
{
	std::cout << "Construct GameSingleton" << std::endl;
}

GameSingleton::~GameSingleton()
{
	std::cout << "Destruct GameSingleton" << std::endl;
}