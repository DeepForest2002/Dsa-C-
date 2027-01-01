#include <bits/stdc++.h>
#include "bird.h"
using namespace std;

void birdBehaviour(Bird *b)
{
    b->eat();
    b->fly();
}

int main()
{
    Bird *b = new Eagle();
    birdBehaviour(b);
    return 0;
}