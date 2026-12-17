#include "Three.h"
#include <iostream>

three::three()
{
    question_number = 4;
    goal = "A program to test whether the input is a palindrome";
}

bool three::canCheck(char& charToCheck)
{
    // check if its between A upper case and z low case, 
    // and check if its not a character between Z upper case and a low case
    if (charToCheck >= 'A' && charToCheck <= 'Z')
    {
        return true;
    }
    
    if (charToCheck >= 'a' && charToCheck <= 'z')
    {
        // Because letters lowercase between az -32 = uppercase version
        charToCheck -= 32;
        return true;
    }
    return false;
}

void three::run()
{
    cout << "Please enter a palindrome (or no):\n";
    string message;
    getline(cin, message);
    bool bItsPalindrome = true;
    
    string filteredString;
    for (int i = 0; i < message.length(); i++)
    {
        if (canCheck(message[i]))
        {
            filteredString += message[i];
        }
    }
    
    for (int l = 0, r = filteredString.length() - 1; l < r; l++, r--)
    {
        if (filteredString[l] != filteredString[r])
        {
            bItsPalindrome = false;
            break;
        }
    }
   
    cout << (bItsPalindrome ? "Its a palindrome" : "Isn't a palindrome");
}
