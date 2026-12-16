#include <iostream>

#include "Challenge.h"
#include "Five.h"
#include "Seven.h"
#include "Six.h"
#include "Challenges/Four.h"
#include "Challenges/One.h"
#include "Challenges/Three.h"
#include "Challenges/Two.h"

using namespace std;
int main() {
    one first;
    two second;
    three third;
    four fourth;
    five fifth;
    six sixth;
    seven seventh;
    challenge* challenges[] = {//&first,
        //&second
         &third
        /*, &fourth
        , &fifth
        , &sixth
        , &seventh*/
    };

    int number = 1;
    for (const auto& current : challenges)
    {
        cout << "/// QUESTION " << current->question_number << " ///" << endl;
        current->run();
    }
    
    return 0;
}
