#include <stdio.h>
int main() {
	int n;
	printf("Enter Length of your Array :\n");
	scanf("%d",&n);
	char word[n];
	char vowel[n];
	char rev[n];
	int i,j,k,count;
	printf("Enter Your Word :\n");
	scanf("%s",&word);
	for(i=0;word[i]!='\0';i++){
		if(word[i]=='A' || word[i]=='a' || word[i]=='e' || word[i]=='E' || word[i]=='i' || word[i]=='I' || word[i]=='o' || word[i]=='O' || word[i]=='u' || word[i]=='U'){
			vowel[j]=word[i];
			j++;
		}
	}
	count=j-1;
		for(i=0;i<=j-1;i++){
			rev[i]=vowel[count];
			count--;
		}
		k=0;
	for(i=0;i<n-1;i++){
		if(word[i]=='A' || word[i]=='a' || word[i]=='e' || word[i]=='E' || word[i]=='i' || word[i]=='I' || word[i]=='o' || word[i]=='O' || word[i]=='u' || word[i]=='U'){
			word[i]=rev[k];
			k++;
		}
	}
	printf("%s\n",word);	
}
