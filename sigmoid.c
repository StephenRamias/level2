#include <stdio.h>
#include <math.h>

float sigmoid(float x)
{
    return 1.0f / (1.0f + expf(-x));
}

int main(void)
{
    for (int i = -5; i <= 5; i++)
    {
        float x = (float)i;
        float y = sigmoid(x);
        printf("%.3f %.3f\n", x, y);
    }

    return 0;
}

