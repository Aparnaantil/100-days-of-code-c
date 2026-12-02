#include <stdio.h>
int main() 
{
long long num;
int digit, count[10] = {0};
int i, max = 0, result = 0;
scanf("%lld", &num);
if (num == 0) 
{
count[0] = 1;
}
while (num > 0) 
{
digit = num % 10;
count[digit]++;
num = num / 10;
}
for (i = 0; i < 10; i++) 
{
if (count[i] > max) 
{
max = count[i];
result = i;
}
}
printf("%d", result);
return 0;
}
