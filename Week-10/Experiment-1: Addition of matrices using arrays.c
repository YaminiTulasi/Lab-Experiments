
#include <stdio.h>

int main()
{
int i,j,mat1[3][3],mat2[3][3],add[3][3];
printf("\n Enter matrix1 3*3 size elements:");
for(i=0;i<=2;i++)
{
    for(j=0;j<=2;j++)
    {
        scanf("%d",&mat1[i][j]);
    }    
}
printf("\n Enter matrix2 3*3 size elements:");
for(i=0;i<=2;i++)
{
    for(j=0;j<=2;j++)
    {
        scanf("%d",&mat2[i][j]);
    }    
}
printf("\n sum of 3*3 size elements:\n");
for(i=0;i<=2;i++)
{
    for(j=0;j<=2;j++)
    {
    add[i][j] = mat1[i][j] + mat2[i][j];
        printf(" %d \t",add[i][j]);
    } 
    printf("\n");
}
}



    
