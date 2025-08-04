#pragma once
#include "UUID.h"
#include <string>

class Object
{
public:
  Object() = default;
  virtual ~Object() = default;

  inline uint64_t GetID() const{
    return static_cast<uint64_t>(m_id);
  }
  
  inline UUID GetUUID() const {
    return m_id;
  }
protected:
  UUID m_id; 
  std::string m_name {"Default Name"};
};

