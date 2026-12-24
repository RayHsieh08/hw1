#include <stdio.h>
int main(void)
{
	int s;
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
	else if (s>=90)
		printf("B");
	else if (s>=90)
		printf("C");
	else if (s>=90)
		printf("D");
	else 
		printf("F");
	return 0;
} 
