#include <stdio.h>

long getStart(void);
long nextCollatz(long n);

long getStart(void)
{
    long n = 0;

    printf("Enter the starting number: ");
    fflush(stdout);

    while (scanf("%ld", &n) != 1 || n <= 0)
    {
        // Clear bad input (letters, etc.)
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) { }

        printf("The number should be a positive integer.\n");
        printf("Enter the starting number: ");
        fflush(stdout);
    }

    return n;
}

long nextCollatz(long n)
{
    if (n % 2 == 0)
        return n / 2;
    else
        return 3 * n + 1;
}

int main(void)
{
    long n = getStart();

    long length = 1;
    printf("Collatz sequence: %ld", n);

    while (n != 1)
    {
        n = nextCollatz(n);
        printf(", %ld", n);
        length++;
    }

    printf("\nLength: %ld\n", length);
    return 0;
}

