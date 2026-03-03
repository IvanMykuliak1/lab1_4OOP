#pragma once

#include <string>
#include <iostream>

const int MAX_SIZE = 100;

class Set {
private:
    int elements[MAX_SIZE];
public:
    bool Init();
    void Read();
    void Display() const;
    std::string toString() const;

    bool getElement(int index) const;
    void setElement(int index, int value);

    void AddElement(int element);
    void RemoveElement(int element);

    static Set Union(const Set& s1, const Set& s2);
    static Set Intersection(const Set& s1, const Set& s2);
    static Set Difference(const Set& s1, const Set& s2);
};