#include <stdio.h>
int main() 
{
char str1[100], str2[100];
int count[256] = {0};
int i, anagram = 1;
fgets(str1, sizeof(str1), stdin);
fgets(str2, sizeof(str2), stdin);
for (i = 0; str1[i] != '\0' && str1[i] != '\n'; i++) 
{
count[(unsigned char)str1[i]]++;
}
for (i = 0; str2[i] != '\0' && str2[i] != '\n'; i++) 
{
count[(unsigned char)str2[i]]--;
}
for (i = 0; i < 256; i++) 
{
if (count[i] != 0) 
{
anagram = 0;
break;
}
}
if (anagram)
printf("Anagrams");
else
printf("Not anagrams");
return 0;
}
