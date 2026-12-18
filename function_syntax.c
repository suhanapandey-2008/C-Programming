#include<stdio.h>
	int sum(int a, int b)
{
 	return a+b;
}
	int dif(int a, int b)
{
	return a-b;
}
        int mul(int a, int b)
{
        return a*b;
}
        int div(int a, int b)
{
        return a/b;
}

	int main()
{
	int su = sum(15,10);
	int di = dif(15,10);
	int mu = mul(15,10);
	int divi = div(30,15);

printf("The sum is:%d\n", su);
printf("The difference is:%d\n", di);
printf("The multiplication is:%d\n", mu);
printf("The difference is:%d\n", divi);

return 0;
}


