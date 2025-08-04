#pragma once
#include <random>

static std::random_device randomDevice;
static std::mt19937_64 mt(randomDevice());
static std::uniform_int_distribution<uint64_t> dist;

class UUID
{
public:
  UUID() : m_uuid(dist(mt)){}
  ~UUID() = default;

  uint64_t GetUUID() const{
    return m_uuid;
  }

  operator uint64_t() const {
    return m_uuid;
  }
  

private:
  
  uint64_t m_uuid; 
};

template<>
struct std::hash<UUID> 
{
  size_t operator()(const UUID& inUUID) const
  {
    return hash<uint64_t>()((uint64_t)inUUID);
  }
};