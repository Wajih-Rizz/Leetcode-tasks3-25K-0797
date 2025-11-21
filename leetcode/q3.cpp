#include <stdio.h>
int main ()
{
	int arr[3][3]={{1,2,3},
	              {4,5,6},
				  {7,8,9},
	              };
	int i;
	int j;
	int m=3;
	int n=3;
	int temp[3][3];
	int tempp;
	for(i=0;i<3;i++)
	{ 
		for(j=0;j<3;j++)
		{
			temp[i][j]=arr[i][j];
		}
   }
   	for(i=0;i<3;i++)
	{ 
		for(j=0;j<3;j++)
		{
			arr[j][i]=temp[i][j];
		}
   }
   for(i=0;i<3;i++)
   {j=0;
   	tempp=arr[i][0];
   	arr[i][0]=arr[i][2];
   	arr[i][2]=tempp;;
   }
        	for(i=0;i<3;i++)
	{ 
		for(j=0;j<3;j++)
		{
			printf("%d ",arr[i][j]);
		}
		printf("\n");
   }
	
	return 0;
}