#include <stdio.h>

int main() {
    int i, n;
    float x, p;
    p = 1;

    printf("Entrez les valeurs de X (base) et N (exposant) : ");
    scanf("%f %d", &x, &n);

    

    for (i = 1; i <= n; i++) {
        p = p * x;
    }

    printf("La puissance est %f\n", p);
    return 0;
}   