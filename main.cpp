#include <iostream>
#include "words.cpp"
#include <cstdlib>
int randomWord(){
    srand(time(0));
    const int index = rand() % 5;
    return index;
}
int main(){
    int index = randomWord();
    std::string noun= nouns[index];
    std::string verb= verbs[index];
    std::string adverb=adverbs[index];
    std::string adjective=adjectives[index];
    std::string properNoun=properNouns[index];
    std::cout << "The" << " "<< adjective <<" " << noun << " " <<verb << " "<< adverb << " ";
    
}
