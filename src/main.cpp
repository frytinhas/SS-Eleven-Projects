#include <iostream>

#include "Challenge.h"
#include "Four.h"
#include "One.h"
#include "Three.h"
#include "Two.h"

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
