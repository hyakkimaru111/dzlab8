#include <stdio.h>
#include <locale.h>


int main() 
{
    setlocale(LC_CTYPE, "RUS");
    int n;
    printf("n = ");
    scanf("%d", &n);

    double s = 0, d = 1;
    int od = 1;

    for (int i = 0; i <= n; i++) 
    {
        s += od / d;
        od = -od;
        d *= 2;
    }

    printf("Ñóììà = %.10f\n", s);
    return 0;
}