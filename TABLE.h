#pragma once
#ifndef TABLE_H
#define TABLE_H
#include "LIBRARY.h"
class TABLE {
public:
    std::array<std::array<char, 8>, 8 > table{ {}};
    TABLE()=default;
    ~TABLE()=default;
    void displayTable();
};
#endif