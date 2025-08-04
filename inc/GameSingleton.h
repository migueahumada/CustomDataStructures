#pragma once

/*
* - Constructor y destructor privados
* - No assingment and copy constructor
* - La instancia se accede por referencia al puntero, o sea al valor en el heap.
*		O sea con la locación de memoria del puntero. 
*		Lo cual es el la instancia per se
*	- 	
*/

class GameSingleton
{
public:
	GameSingleton (const GameSingleton&) = delete;
	GameSingleton& operator=(const GameSingleton&) = delete;

	static void StartUp();
	static void Shutdown();

	static GameSingleton*& GetInstance() // regresa una referencia al puntero
	{ 
		static GameSingleton* inst = nullptr; // Creo un puntero estático
		return inst; // Regreso el puntero
	}

	static bool& isStarted(){
		static bool inst = false;
		return inst;
	}

	static bool& isDestroyed(){
		static bool inst = false;
		return inst;
	}

private:
	GameSingleton();
	~GameSingleton();



};

/* On main you would do something like this:

	GameSingleton::StartUp();

	std::cout << GameSingleton::isDestroyed() << std::endl;

	GameSingleton::Shutdown();
*/


