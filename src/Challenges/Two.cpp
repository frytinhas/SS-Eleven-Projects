#include "Two.h"

#include <iomanip>
#include <iostream>

two::two()
{
    question_number = 3;
    goal = "A program that determines the average word length for a sentence.";
}

void two::run()
{
    cout << "Enter a sentence:\n";
    string message;
    getline(cin, message);
    // Add a null space on end to count the last word
    message += " ";
    
    float wordCounter = 0;
    float currentLetters = 0;
    float letterQuantity = 0;
    for (int i = 0; i < message.length(); i++)
    {
        if (message[i] == ' ')
        {
            wordCounter++;
            letterQuantity += currentLetters;
            currentLetters = 0;
            continue;
        }
        
        currentLetters++;
    }
    
    cout 
    << "Word Quantity: " << wordCounter 
    << "\nLetter Quantity: " << letterQuantity << endl
    << "Average Letter per Word: " 
    << fixed << setprecision(1) << letterQuantity / wordCounter;
}
