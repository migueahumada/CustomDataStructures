#include "Singleton.h"
#include <iostream>

Singleton::Singleton()
{
  std::cout << "Construct Singleton" << std::endl;
}

Singleton::~Singleton()
{
  std::cout << "Destruct Singleton" << std::endl;
}

void Singleton::StartUp()
{
  
  std::cout << "Starting singleton." << std::endl;
  GetInstance().DoSomething();
}

void Singleton::Shutdown()
{
  std::cout << "Shutting down singleton." << std::endl;
}

void Singleton::DoSomething()
{
  std::cout << "Doing something in singleton" << std::endl;
}
