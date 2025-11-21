#include <stdio.h>
#include <string.h>
int check(char str[][10])
{
    int i;
    int j;
    for ( i = 0; i < 5; i++)
    {
        char sample[10];
        strcpy(sample,str[i]);
        int len=strlen(str[i]);
        len-=1;
        if (len%2==0)
        {
            int len1=len/2;
            for ( j = 0; j < len1; j++)
            {
                char temp=str[i][j];
                str[i][j]=str[i][len-j];
                str[i][len-j]=temp;
                
            }
            if (strcmp(str[i],sample)==0)
            {
                return i;
            }
        }
        else
        {
             int len1=(len-1)/2;
            for ( j = 0; j < len1; j++)
            {
                char temp=str[i][j];
                str[i][j]=str[i][len-j];
                str[i][len-j]=temp;
                
            }
            if (strcmp(str[i],sample)==0)
            {
                return i;
            }
            

        }
}    
    
}
int main()
{
   char str[5][10]= {"abc","car","ada","racecar","cool"};
   char ans[10];
   int answer=check(str);
   strcpy(ans,str[answer]);
   printf("%s",ans);

    return 0;
}