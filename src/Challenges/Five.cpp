#include "Five.h"
#include <iostream>

five::five()
{
    question_number = 6;
    goal = "A program that finds the “smallest” and “largest” in a series of words.";
}

void five::run()
{
    cout << "Lets discover the smallest and largest words (stop when receive a four letter word)\n";
    string word;
    string largestWord = "";
    string smallestWord = "zzzzzzzzzzzzzzzzzzzzz";
    while (word.length() != 4)
    {
        cout << "Enter a word: ";
        getline(cin, word);
      
        if (word <= smallestWord)
        {
            smallestWord = word;
        }
        
        if (word >= largestWord)
        {
            largestWord = word;
        }
    }
    
    cout << "Smallest word: " << smallestWord;
    cout << endl << "Largest word: " << largestWord;
}
