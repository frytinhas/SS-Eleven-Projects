#include "One.h"
#include <iostream>

one::one()
{
    question_number = 1;
    goal = "A program that will convert a 12-hour time to 24-hour form";
}

void one::run()
{
    string time;
    cout<<"Enter a 12 hour-time:\n";
    bool isNight = false;
    
    //gets the input of the string
    getline(cin, time);
    
    //checks if is lower case
    for (const auto& ch : time)
    {
        if (ch >= 'A' && ch <= 'z' && tolower(ch) == 'p')
        {
            isNight=true;
            break;
        }
    }
    
    string timeNumbers;
    for (const auto& ch : time)
    {
        if (ch >= '0' && ch <= '9')
        {
            timeNumbers += ch;
        }
    }

    string hours = string() + timeNumbers[0] + timeNumbers[1];
    
    int number = ((hours[0] - '0') * 10) + hours[1] - '0';
    number = number > 24 ? 24 : number;
    if (isNight && number <= 12)
    {
        number = number == 12 ? 12 : number + 12;
    }
    else
    {
        number = number == 12 ? 0 : number;
    }
    
    hours = to_string(number);
    
    const string minutes = timeNumbers.length() > 3 ?
        string() + timeNumbers[2] + 
        timeNumbers[3] : "00";
    cout << time << " -> ";
    cout << hours << ":" << minutes << endl;
}
