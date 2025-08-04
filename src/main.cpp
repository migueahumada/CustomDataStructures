#include <iostream>
#include "MKVector.h"
#include "Item.h"
#include "Sort.h"
#include "UUID.h"
#include <vector>
#include <map>
#include "Object.h"
#include "Singleton.h"
#include "HeapSingleton.h"
#include "GameSingleton.h"
#include "Module.h"
#include "Factory.h"
#include "Command.h"

template <typename T>
using Vector = std::vector<T>;

template <typename K, typename V>
using Map = std::map<K,V>;

using uint64 = uint64_t;

class Foo{
public:
	Foo() = default;
	Foo(const std::shared_ptr<Object>& pObjRef)
	{
		std::cout << "Foo ID: " << pObjRef->GetUUID() << std::endl;
	}
	
};

int main(){

	Invoker* invoker = new Invoker();
	invoker->SetOnStart(new SimpleCommand());

	Receiver* receiver = new Receiver();
	invoker->SetOnFinish(new ComplexCommand(receiver));
	invoker->DoSomething();

	delete invoker;
	delete receiver;

  return 0;
}