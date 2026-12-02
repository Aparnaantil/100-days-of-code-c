#include <stdio.h>
int main() 
{
char sentence[200];
char longest[100], word[100];
int i = 0, j = 0, maxLength = 0;
fgets(sentence, sizeof(sentence), stdin);
while (sentence[i] != '\0' && sentence[i] != '\n') 
{
if (sentence[i] != ' ') 
{
word[j++] = sentence[i];
} 
else 
{
word[j] = '\0';
if (j > maxLength) 
{
maxLength = j;
for (int k = 0; k <= j; k++) 
{
longest[k] = word[k];
}
}
j = 0;
}
i++;
}
word[j] = '\0';
if (j > maxLength) 
{
for (int k = 0; k <= j; k++) 
{
longest[k] = word[k];
}
}
printf("%s", longest);
return 0;
}
