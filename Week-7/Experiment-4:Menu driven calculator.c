#include <stdio.h>
// Declaration
float add(float a, float b);
float sub(float a, float b);
float mul(float a, float b);
float divi(float a, float b);

int main() {
    int ch; float a, b;
    do {
        printf("\n1.Add 2.Sub 3.Mul 4.Div 5.Exit: ");
        scanf("%d", &ch);
        if(ch>=1 && ch<=4) {
            printf("Enter 2 numbers: ");
            scanf("%f %f", &a, &b);
        }
        // Calling
        if(ch==1) printf("Result = %.2f", add(a,b));
        if(ch==2) printf("Result = %.2f", sub(a,b));
        if(ch==3) printf("Result = %.2f", mul(a,b));
        if(ch==4) printf("Result = %.2f", divi(a,b));
    } while(ch != 5);
    return 0;
}
// Definition
float add(float a, float b) { return a+b; }
float sub(float a, float b) { return a-b; }
float mul(float a, float b) { return a*b; }
float divi(float a, float b) { return a/b; }
