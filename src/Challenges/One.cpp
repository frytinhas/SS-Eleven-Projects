#include "One.h"
#include <iostream>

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
        if (tolower(ch) == 'p' )
        {
            isNight=true;
            break;
        }
    }
    
    
}
