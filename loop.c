#include <stdio.h>

int main (void) {

    int i = 0;
    while (i < 3)
    {
        printf("%i Hello, world\n", i);
        i++;
    }

    printf("------------------------------------------\n");

    for (int b = 0; b < 3; b++) // (változó létrehása; feltétel; számváltoztatás)
    {
        printf("%i Hello, world\n", b); // %i elmondja hogy beszúrjon egy int-et. b lesz beszúrva
    }


}