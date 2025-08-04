#pragma once
#include "cassert"

class HeapSingleton
{
public:

	HeapSingleton(const HeapSingleton&) = delete;
	HeapSingleton& operator=(const HeapSingleton&) = delete;

	static HeapSingleton* GetInstance();

	static void StartUp();
	static void Shutdown();

	void DoSomething();

	inline int getFoo() const {
		return m_foo;
	}

protected:
	HeapSingleton();
	~HeapSingleton();

	static HeapSingleton* g_pInstance;
	int m_foo{ 22 };
};

/* On main you would do something like this:
  
  HeapSingleton::StartUp();

	HeapSingleton::GetInstance()->DoSomething();

	HeapSingleton::Shutdown();
*/