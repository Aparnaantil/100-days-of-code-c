#include <stdio.h>
int main() 
{
char str[100];
int seen[26] = {0};
int i, found = 0;
fgets(str, sizeof(str), stdin);
for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
if (str[i] >= 'a' && str[i] <= 'z') {
if (seen[str[i] - 'a']) {
printf("%c", str[i]);
found = 1;
break;
}
seen[str[i] - 'a'] = 1;}
}
if (!found) 
{
printf("-1");
}
return 0;
}
