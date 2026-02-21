#include <stdio.h>
#include <string.h>

int main()
{
char str[100];
char word[40], result[100]="";
printf("Enter the sentence: ");
fgets(str,100,stdin);

char strr[100];
int i=0,j=0;
while(str[i]!='\0')
{
    word[j]='\0';

    if(str[i]==' ' || str[i]=='\n')
    {
            if(strcmp(word, "a") != 0 &&
               strcmp(word, "an") != 0 &&
               strcmp(word, "the") != 0 &&
               strcmp(word, "An") != 0 &&
               strcmp(word, "The") != 0)
               {
                   strcat(result,word);
                   strcat(result," ");
               }
               j=0;
    }
               else
                {
                word[j++]=str[i];
               }
               i++;
    }
    printf("The modified sentence is: \n%s",result);
}
