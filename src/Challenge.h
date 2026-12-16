#pragma once
#include <string>
using namespace std;

class challenge
{
public:
    int question_number = 0;
    
    virtual ~challenge() = default;
    virtual void run() = 0;
};
