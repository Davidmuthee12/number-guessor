#include<cstdlib>
#include<ctime>
#include<iostream>


int main() {
    int guess;
    srand(time(0));
    int number = rand() % 100 + 1;

    while (true) {
        std::cout << "Enter you guess" << std::endl;
        std::cin >> guess;

        if (guess > number) {
            std::cout << "Naaaah Too high buddy" << std::endl;
        } else if (guess < number) {
            std::cout << "Too low buddy" << std::endl;
        } else {
            std::cout << "correct Buddy" << std::endl;
            break;
        }
    }

}
