#include <stdio.h>

void greet(int n); // kimásoljuk a függvény első sorát hogyha lehívják mielőtt létezne ne legyen baj | ez egy ugynevezett prototípus
int test(void);

int main (void) {
    greet(3);
    printf("%i\n", test());
}

void greet(int n) // akkor void az eleje ha nem ad vissza értéket. ha igen lehet más pl: int, str, char. akkor void a zárójelben lévő paraméter ha nem kér be adatot
{
    for(int i = 0; i != n; i++)
    {
        printf("Hi\n");
    }
}

int test(void)
{
    return 5;
}


