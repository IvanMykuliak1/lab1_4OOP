#include "Set.h"
#include <string>
#include <iostream>

bool Set::Init() {
    for (int i = 0; i < MAX_SIZE; i++) {
        elements[i] = 0;
    }
    return true;
}

void Set::setElement(int index, int value) {
    if (index >= 0 && index < MAX_SIZE) {
        // Явний вибір між 1 та 0
        if (value != 0) {
            elements[index] = 1;
        }
        else {
            elements[index] = 0;
        }
    }
    else {
        std::cout << "Error: Index out of range [0-99].\n";
    }
}

bool Set::getElement(int index) const {
    if (index >= 0 && index < MAX_SIZE) return (elements[index] == 1);
    return false;
}

void Set::AddElement(int element) {
    setElement(element, 1);
}

void Set::RemoveElement(int element) {
    setElement(element, 0);
}

void Set::Read() {
    int count, val;
    Init();
    std::cout << "How many elements to add? ";
    if (!(std::cin >> count)) return;
    for (int i = 0; i < count; i++) {
        std::cout << "Enter value (0-99): ";
        std::cin >> val;
        AddElement(val);
    }
}

void Set::Display() const {
    std::cout << toString() << std::endl;
}

std::string Set::toString() const {
    std::string s = "{ ";
    bool first = true;
    for (int i = 0; i < MAX_SIZE; i++) {
        if (elements[i] == 1) {
            if (!first) s += ", ";
            s += std::to_string(i);
            first = false;
        }
    }
    s += " }";
    return s;
}

// ОБ’ЄДНАННЯ: записуємо 1 або 0 для кожного елемента
Set Set::Union(const Set& s1, const Set& s2) {
    Set result;
    for (int i = 0; i < MAX_SIZE; i++) {
        if (s1.elements[i] == 1 || s2.elements[i] == 1) {
            result.elements[i] = 1;
        }
        else {
            result.elements[i] = 0;
        }
    }
    return result;
}

// ПЕРЕТИН: записуємо 1 або 0 для кожного елемента
Set Set::Intersection(const Set& s1, const Set& s2) {
    Set result;
    for (int i = 0; i < MAX_SIZE; i++) {
        if (s1.elements[i] == 1 && s2.elements[i] == 1) {
            result.elements[i] = 1;
        }
        else {
            result.elements[i] = 0;
        }
    }
    return result;
}

// РІЗНИЦЯ: записуємо 1 або 0 для кожного елемента
Set Set::Difference(const Set& s1, const Set& s2) {
    Set result;
    for (int i = 0; i < MAX_SIZE; i++) {
        if (s1.elements[i] == 1 && s2.elements[i] == 0) {
            result.elements[i] = 1;
        }
        else {
            result.elements[i] = 0;
        }
    }
    return result;
}
