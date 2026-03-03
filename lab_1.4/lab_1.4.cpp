#include <iostream>
#include "Set.h"

void showMenu() {
    std::cout << "\n--- SET MANAGER ---\n";
    std::cout << "1. Input Set A\n";
    std::cout << "2. Input Set B\n";
    std::cout << "3. Add element to A\n";
    std::cout << "4. Remove element from A\n";
    std::cout << "5. Union (A U B)\n";
    std::cout << "6. Intersection (A n B)\n";
    std::cout << "7. Difference (A - B)\n";
    std::cout << "8. Show A and B\n";
    std::cout << "0. Exit\n";
    std::cout << "Choice: ";
}

int main() {
    Set A, B;
    A.Init();
    B.Init();

    int choice, element;

    do {
        showMenu();
        if (!(std::cin >> choice)) break;

        switch (choice) {
        case 1: A.Read(); break;
        case 2: B.Read(); break;
        case 3:
            std::cout << "Add value (0-99): "; std::cin >> element;
            A.AddElement(element);
            break;
        case 4:
            std::cout << "Remove value (0-99): "; std::cin >> element;
            A.RemoveElement(element);
            break;
        case 5:
            std::cout << "Union result: "; Set::Union(A, B).Display();
            break;
        case 6:
            std::cout << "Intersection result: "; Set::Intersection(A, B).Display();
            break;
        case 7:
            std::cout << "Difference result (A-B): "; Set::Difference(A, B).Display();
            break;
        case 8:
            std::cout << "Set A: "; A.Display();
            std::cout << "Set B: "; B.Display();
            break;
        }
    } while (choice != 0);

    return 0;
}