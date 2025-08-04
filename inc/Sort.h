#pragma once
#include <iostream>

static void Swap(int& a, int& b) {
  int temp = a;
  a = b;
  b = temp;
}

static bool needSwap(int a, int b)
{
  return (a > b) ? true : false;
}

static void sortList(int* array, int size)
{

  for (size_t i = 0; i < size - 1; ++i)
  {
    int& num1 = array[i];
    int& num2 = array[i + 1];

    if (needSwap(num1, num2))
    {
      Swap(num1, num2);
    }

  }
}

static bool isSorted(int* array, int size)
{
  for (size_t i = 0; i < size - 1; ++i)
  {
    int& num1 = array[i];
    int& num2 = array[i + 1];
    if (needSwap(num1, num2)) return false;
  }
  return true;
}

static void sort()
{
  int numList[20] = { 6,2,3,5,1,3,4,5,5,9,6,2,3,5,1,3,4,5,5,9 };

  bool asdfs = isSorted(numList, 20);

  while (!isSorted(numList, 20))
  {
    sortList(numList, 20);
  }


  //Print
  for (size_t i = 0; i < 20; i++)
  {
    std::cout << numList[i] << std::endl;
  }
}


class Sort
{
};

