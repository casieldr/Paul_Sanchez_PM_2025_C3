#include <stdio.h>
#include <stdlib.h>

int main ()
{
    //tipo nombre inicializacion
    float x = 0.0;
    float b = 0.0;
    int cnt = 0;
    printf ("\nIngresa el numero para calcular la raiz:");
    scanf ("%f", &x)
    b = x;

    while (!b == (x/b)))
    {
        b = 0.5 * ((x/b) + b);
    }

    printf ("\nRaiz de %f es %f", x, b);
    return 55;
}