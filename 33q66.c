#include <stdio.h>
int main() 
{
int n, value, i, j;
scanf("%d", &n);
int a[n + 1];
for (i = 0; i < n; i++) 
{
scanf("%d", &a[i]);
}
scanf("%d", &value);
i = n - 1;
while (i >= 0 && a[i] > value) 
{
a[i + 1] = a[i];
i--;
}
a[i + 1] = value;
for (j = 0; j <= n; j++) 
{
printf("%d ", a[j]);
}
return 0;
}
