#include <stdio.h>
int main(void)
{
	int s;
	printf("請輸入成績:");
	scanf("%d",&s);
	printf("成績:%d\n",s);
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
