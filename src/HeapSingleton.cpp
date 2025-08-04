#include "HeapSingleton.h"
#include <iostream>

HeapSingleton* HeapSingleton::g_pInstance = nullptr;

HeapSingleton::HeapSingleton()
{
  std::cout << "Construct Singleton" << std::endl;
}

HeapSingleton::~HeapSingleton()
{
  std::cout << "Destruct Singleton" << std::endl;
}

HeapSingleton* HeapSingleton::GetInstance()
{
  {
    if (!g_pInstance)
    {
      g_pInstance = new HeapSingleton();
    }
    assert(g_pInstance);
    return g_pInstance;
  }
}

void HeapSingleton::StartUp()
{
  std::cout << "Starting singleton." << std::endl;
  GetInstance();

}

void HeapSingleton::Shutdown()
{
  std::cout << "Shutting down singleton." << std::endl;
  delete g_pInstance;
  g_pInstance = nullptr;
  //GetInstance() = nullptr;
}

void HeapSingleton::DoSomething()
{
  std::cout << "Doing something in singleton" << std::endl;
}

