#include <iostream>
int main() {
    int height; 
    std::cout << "Enter Height of tree: "; 
    std::cin >> height;
    for (int i = 1; i <= height; i++) {
        for (int j = 1; j <= height - i; j++) {
            std::cout << " ";
        }
        for (int x = 1; x <= 2 * i - 1; x++) {
            std::cout << "*";
        }
        std::cout << "\n";
    }
    for (int i = 1; i <= 3; i++) {
       for (int x = 1;  x <= height - 2; x++) {
         std::cout << " ";
       }
       std::cout << "###" << "\n";
    }
    return 0;
}
