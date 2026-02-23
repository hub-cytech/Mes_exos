#include <stdio.h>

int main()
{
    int n;
    printf("Entrez Le nombre n: \n");
    scanf("%d", &n);

    int modulo = n % 2;
    if (modulo == 0)
    {
        printf("Le nombre %d est pair.\n", n);
    }
    else
    {
        printf("Le nombre %d est impair.\n", n);
    }

    return 0;
}