#pragma once

template <typename T>
class Module
{

public:
  static Module*& instance()
  {
    static Module* inst = nullptr;
    return inst;
  }



protected:
  
  Module() = default;
  
  ~Module() = default;

  Module(Module&&) = delete;

  Module(const Module&) = delete;

  Module& operator=(Module&&) = delete;

  Module& operator=(const Module&) = delete;

  
};


