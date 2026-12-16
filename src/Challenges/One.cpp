#include "One.h"
#include <iostream>

one::one()
{
    question_number = 1;
}

void one::run()
{
    string time;
    cout<<"Enter a 12 hour-time ";
    bool isNight = false;
    
    //gets the input of the string
    getline(cin, time);
    
    //checks if is lower case
    for (const auto& ch : time)
    {
        if (tolower(ch) == 'p')
        {
            isNight=true;
            break;
        }
    }
    
    string timeNumbers;
    for (const auto& ch : time)
    {
        if (isdigit(ch))
        {
            timeNumbers += ch;
        }
    }

    string hours = timeNumbers.length() > 3 ? string() + timeNumbers[0] + timeNumbers[1] : "0" + timeNumbers[0];
    const string minutes = string() + timeNumbers[timeNumbers.length() - 2] + timeNumbers[timeNumbers.length() - 1];
    
    int number = stoi(hours);
    if (isNight)
    {
        number = number == 12 ? 12 : number + 12;
    }
    else
    {
        number = number == 12 ? 0 : number;
    }
    
    hours = to_string(number);
    
    cout << time << " ->" << endl;
    cout << hours << ":" << minutes << endl;
}
