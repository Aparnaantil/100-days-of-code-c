#include <stdio.h>
int main() 
{
int rows, cols, i, j;
scanf("%d %d", &rows, &cols);
int a[rows][cols], b[rows][cols], sum[rows][cols];
for (i = 0; i < rows; i++) 
{
for (j = 0; j < cols; j++) 
{
scanf("%d", &a[i][j]);
}
}
scanf("%d %d", &rows, &cols);
for (i = 0; i < rows; i++) 
{
for (j = 0; j < cols; j++) 
{
scanf("%d", &b[i][j]);
}
}
for (i = 0; i < rows; i++) 
{
for (j = 0; j < cols; j++) 
{
sum[i][j] = a[i][j] + b[i][j];
printf("%d ", sum[i][j]);
}
printf("\n");
}
return 0;
}
