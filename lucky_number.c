#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int n;

    srand(time(0));

    n = (rand() % 100) + 1;

    printf("Your number: %d\n", n);

    if (n > 90) {
        printf("Lucky message! You're very lucky today.\n");
    }

    return 0;
}
