#include <stdio.h>
#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))
#define AREA(r) (PI * (r) * (r))

int main()
{
    int r = 5;

    printf("Value of PI  = %.5f\n", PI);
    printf("Value of MAX = %d\n", MAX);
    printf("Square of %d = %d\n", r, SQUARE(r));
    printf("Area of circle with radius %d = %.2f\n", r, AREA(r));

    return 0;
}
