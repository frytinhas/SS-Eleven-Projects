#include "Six.h"
#include <iostream>

six::six()
{
    question_number = 8;
    goal = "A program that translates an alphabetic phone number into numeric form";
}

void six::run()
{
    string word, filteredWord;
    getline(cin, word);
    
    string catalog[] = {"ABC", "DEF", "GHI", "JKL", "MNO", "PQRS", "TUV", "WXYZ"};
    for (const auto& c : word)
    {
        if (c < 'A' || c > 'Z')
        {
            filteredWord += c;
            continue;
        }
        
        int number = 0;
        for (int i = 0; i < 8; i++)
        {
            for (int j = 0; j < catalog[i].length(); j++)
            {
                if (catalog[i][j] == c)
                {
                    number = i+2;
                    break;
                }
            }
            if (number > 0) {break;}
        }
        
        filteredWord += number + 48;
    }
    
    cout << filteredWord;
}
