#include <iostream>
#include <string>

int main() {
    std::string secretWord = "малина";  
    std::string guess;                  
    
    do {
        std::cout << "Угадайте слово: ";
        std::cin >> guess;
        
        if (guess == secretWord) {
            std::cout << "Правильно! Вы победили! Загаданное слово — " << secretWord << std::endl;
        } else {
            std::cout << "Неправильно" << std::endl;
        }
    } while (guess != secretWord);  
    
    return 0;
}