#pragma once

namespace Type {
  enum E {
    DEFAULT = 0,
    ARMOR,
    POTION,
    WEAPON
  };
}

/*
* Test Class to see how MKVector Works
*/
class Item {

public:
  Item() = default;

  Item(Type::E itemType = Type::DEFAULT,
    int damage = 50,
    bool isEnchanted = false);

  ~Item() = default;

  Type::E m_itemType{ Type::DEFAULT };

  int m_damage{ 50 };

  bool m_isEnchanted{ false };

};

