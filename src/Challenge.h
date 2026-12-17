#pragma once
#include <string>
using namespace std;

class challenge
{
public:
    int question_number = 0;
    string goal = "Base class, pls override this";
    
    virtual ~challenge() = default;
    virtual void run() = 0;
};
