#include <stdio.h>
int main ()
{	int rev=0,rem=0,count=0,i,j,temp;
	int arr[5];

	for (i=0; i<5; i++)
	{	printf ("ENTER YOUR NUMBER");
		scanf("%d",&arr[i]);
	}

	{	for(i=0; i<5; i++)
		{	rev=0;
			for(temp=arr[i]; temp>0; temp=temp/10)
			{	rem=temp%10;
				rev=rev*10+rem;
			}


			if (rev==arr[i])
			{	count++;
				break;
			}
		}
	}

	if (count>=1)
	{
		printf ("ATLEAST ONE PALINDROME NUMBER IS PRESENT\n");
	}
	else
	{
		printf ("NO PALINDROME NUMBER IS PRESENT\n");
	}




	return 0;
}
