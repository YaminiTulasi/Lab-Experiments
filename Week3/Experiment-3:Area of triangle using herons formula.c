#include <stdio.h>
#include <math.h>
int main() 
{
    int a, b, c;
    float s, A;
    printf("Enter the values of a ,b ,c :\n");
    scanf("%d%d%d",&a,&b,&c);
     s = (a + b + c) / 2.0;
      printf("s=%f",s);
     A = sqrt(s * (s - a) * (s - b) * (s - c));
      printf("\n Area =%f",A);
}    
