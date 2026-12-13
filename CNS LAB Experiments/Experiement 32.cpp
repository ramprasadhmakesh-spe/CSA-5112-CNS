
#include <stdio.h>

int main()
{
    int p, q, g, x, k1, k2, m;
    int r1, s1, r2, s2;

    printf("Enter prime p: ");
    scanf("%d", &p);

    printf("Enter prime q: ");
    scanf("%d", &q);

    printf("Enter generator g: ");
    scanf("%d", &g);

    printf("Enter private key x: ");
    scanf("%d", &x);

    printf("Enter message hash: ");
    scanf("%d", &m);

    printf("Enter first random k: ");
    scanf("%d", &k1);

    printf("Enter second random k: ");
    scanf("%d", &k2);

    r1 = 1;
    for(int i = 0; i < k1; i++)
        r1 = (r1 * g) % p;
    r1 %= q;

    r2 = 1;
    for(int i = 0; i < k2; i++)
        r2 = (r2 * g) % p;
    r2 %= q;

    s1 = ((m + x * r1) / k1) % q;
    s2 = ((m + x * r2) / k2) % q;

    printf("\nFirst DSA Signature: (%d, %d)", r1, s1);
    printf("\nSecond DSA Signature: (%d, %d)", r2, s2);

    if(r1 != r2 || s1 != s2)
        printf("\nSignatures are different.");
    else
        printf("\nSignatures are same.");

    return 0;
}

