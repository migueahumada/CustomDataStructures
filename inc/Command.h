#pragma once
#include <iostream>

/*
		Una interfaz command con un método puramente abstracto.
*/
class Command
{
public:
	Command() = default;
	virtual ~Command() = default;
	virtual void Execute() const = 0;


};

class SimpleCommand : public Command
{
public:
	SimpleCommand() = default;
	virtual ~SimpleCommand() = default;
	void Execute() const override
	{
		std::cout << "Simple command is Executed and says: " + m_salutation << std::endl;
	}
private:
	std::string m_salutation {"Hi from SimpleCommand"};
};



class Receiver {
public:
	Receiver() = default;

	void SayHello(const std::string& from)
	{
		std::cout << "Receiver is saying: " + from << std::endl;
	}

	void SayTime()
	{
		std::cout << "The time is: " << std::time(NULL) << std::endl;
	}

};

class ComplexCommand : public Command
{
public:
	explicit ComplexCommand(Receiver* recevier) : m_pReceiver(recevier) {}
	virtual ~ComplexCommand() = default;

	void Execute() const override
	{
		m_pReceiver->SayHello(m_salutation);
		m_pReceiver->SayTime();
	}

private:
	Receiver* m_pReceiver;
	std::string m_salutation{ "Hi from ComplexCommand" };
};


class Invoker {
public:
	Invoker() = default;
	~Invoker(){
		delete m_onFinish;
		delete m_onStart;
	}

	void SetOnStart(Command* command)
	{
		m_onStart = command;
	}

	void SetOnFinish(Command* command)
	{
		m_onFinish = command;
	}

	void DoSomething()
	{
		if (m_onStart)
		{
			m_onStart->Execute();
		}
		if (m_onFinish)
		{
			m_onFinish->Execute();
		}
	}
private:
	Command* m_onStart;
	Command* m_onFinish;
};