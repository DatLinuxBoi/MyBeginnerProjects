#include <iostream>
int guess(){
    int guess;
    std::cout << "Guess a number, any number between 0 and 10: ";
    std::cin >>  guess;
    return guess;
}
int randomNumber(){
    srand(time(0));
    // Generate a random number between 0 and 10
    int randomNum = rand() % 11;
    return randomNum;
}
int main(){
    
    std::cout << "Welcome to Nico's number guessing game! \n";
    if (randomNumber() == guess()){
        std::cout << "You guessed correctly. Have a cookie!";
    }
    else if (randomNumber != guess){
        std::cout << "You guessed wrong :(";
    }
    return 0;

}
