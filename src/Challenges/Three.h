#pragma once
#include "Challenge.h"

class three : public challenge
{
public:
    three();
    
    bool canCheck(char& charToCheck);
    
    virtual void run() override;
};
