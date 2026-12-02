#include <stdio.h>
int main() 
{
int rows, cols, i, j, distinct = 1;
scanf("%d %d", &rows, &cols);
int matrix[rows][cols];
for (i = 0; i < rows; i++) 
{
for (j = 0; j < cols; j++) 
{
scanf("%d", &matrix[i][j]);
}
}
for (i = 0; i < rows && i < cols; i++) 
{
for (j = i + 1; j < rows && j < cols; j++) 
{
if (matrix[i][i] == matrix[j][j]) 
{
distinct = 0;
break;
}
}
}
if (distinct)
printf("True");
else
printf("False");
return 0;
}
