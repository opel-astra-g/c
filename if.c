#include <stdio.h>

int main (void) {
    
    char c = 'Y';

    if (c == 'Y' || c == 'y') // || -> or       && -> and
    {
        printf("Agreed\n");
    }
    else if (c == 'N' || c == 'n') 
    {
        printf("Disagreed\n");
    }
}