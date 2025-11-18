#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//求和
//int main()
//{
//	int sum, i;
//	sum = 0;
//	i = 1;
//	while (i <= 100)
//	{
//		sum = sum + i;
//		i++;
//	}
//	printf("%d\n", sum);
//	return 0;
//}

//交换变量输入值
int main()
{
	int a, b;
	int temp ;
	scanf("%d %d", &a ,& b);
	printf("a=%d,b=%d\n", a, b);

	temp = a;
	a = b;
	b = temp;
	printf("a=%d,b=%d\n", a, b);
	return 0;
}