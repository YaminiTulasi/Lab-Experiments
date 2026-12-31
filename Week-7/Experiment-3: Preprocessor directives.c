#include <stdio.h>
#define PI 3.14
// 1. DECLARATION
float area(float r);
float perimeter(float l, float b);

int main()
 {
    float r, l, b;
    scanf("%f", &r);
    scanf("%f %f", &l, &b);
    // 2. CALLING
    printf("Area = %.2f\nPerimeter = %.2f", area(r), perimeter(l, b));
    return 0;
}

// 3. DEFINITION
float area(float r) { return PI * r * r; }
float perimeter(float l, float b) { return 2 * (l + b); }
