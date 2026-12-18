#include <stdio.h>

int main()
{
        int numbers[4]={10,20,30,40};
	numbers[0]=99;

	int val=numbers[2];
        printf("Modified first element: %d\n", numbers[0]);
        printf("Modified third element stored in val: %d\n", numbers[0]);


        return 0;
}






