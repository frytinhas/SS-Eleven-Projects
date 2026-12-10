#include <iostream>

#include "Challenge.h"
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
    challenge* challenges[] = {&first, &second, &third, &fourth};

    int number = 1;
    for (const auto& current : challenges)
    {
        cout << "/// CHALLENGE " << number++ << " ///" << endl;
        current->run();
    }
    
    return 0;
}
