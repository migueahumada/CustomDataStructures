#pragma once
class Singleton
{
public:
  inline static Singleton& GetInstance(){
    static Singleton sInstance;
    return sInstance;
  }

  void StartUp();
  void Shutdown();
  void DoSomething();

  inline int getFoo() const{
    return m_foo;
  }

private:
  Singleton();
  ~Singleton();

  int m_foo{34};
};


/* On main you would do something like this:
* 
* Singleton::GetInstance().StartUp();

	std::cout << "Singleton value is: " << Singleton::GetInstance().getFoo() << std::endl;

	Singleton::GetInstance().Shutdown();

*/
