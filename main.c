#include <stdio.h>
int main(void)
{
	int s,n,max=0,i;
	float avg=0;
	max=0;
	printf("輸入人數:");
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		printf("請輸入成績:");
		while (1)
		{
			scanf("%d",&s);
			if (s>=0 && s<=100)
			{
				printf("成績:%d\n",s);
				break;
			}
			else
				printf("請重新輸入:");
		}
		if (s>=90)
			printf("A");
		else if (s>=80)
			printf("B");
		else if (s>=70)
			printf("C");
		else if (s>=60)
			printf("D");
		else 
			printf("F");
		printf("\n");
		if (s>=max)
			max=s;
		avg+=s;
	}
	printf("AVG.:%.1f\n",avg/n);
	printf("MAX:%d",max); 
	return 0;
} 
