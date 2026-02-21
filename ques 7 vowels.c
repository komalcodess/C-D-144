#include <stdio.h>
#include <string.h>
int main()
{
    char sen[100];
    printf("Enter the sentence: ");
    fgets(sen,100,stdin);
    int l=strlen(sen);

    for(int i=0;i<l;i++)
    {
        for(int j=0;j<l;j++)
        {
            if(sen[i]=='A' || sen[i]=='E' || sen[i]=='I'|| sen[i]=='O'|| sen[i]=='U'|| sen[i]=='a'|| sen[i]=='e'|| sen[i]=='i'|| sen[i]=='o'|| sen[i]=='u' )
            {
                sen[i]='X';
            }
        }
    }
    printf("The new modified sentence is: ");
    puts(sen);
}