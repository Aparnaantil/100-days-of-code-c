#include <stdio.h>
#include <limits.h>
int main() 
{
int n, i;
int largest = INT_MIN, secondLargest = INT_MIN;
scanf("%d", &n);
int a[n];
for (i = 0; i < n; i++) 
{
scanf("%d", &a[i]);
if (a[i] > largest) 
{
secondLargest = largest;
largest = a[i];
} 
else if (a[i] > secondLargest && a[i] != largest) 
{
secondLargest = a[i];
}
}
printf("%d", secondLargest);
return 0;
}
