#include <stdio.h>
int main() 
{
int n, position, value, i;
scanf("%d", &n);
int a[n + 1];
for (i = 0; i < n; i++) 
{
scanf("%d", &a[i]);
}
scanf("%d %d", &position, &value);
for (i = n; i >= position; i--) 
{
a[i] = a[i - 1];
}
a[position - 1] = value;
for (i = 0; i <= n; i++) 
{
printf("%d ", a[i]);
}
return 0;
}
