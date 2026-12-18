#include<stdio.h>
struct student{
	int id;
	char grade;
};
int main()
{
	struct student s1={101, 'A'};
	printf("___ Student s1 Details___\n");
	printf("ID:%d\n",s1.id);
	printf("Grade:%c\n",s1.grade);
	printf("Size of int id:%lu bytes\n",sizeof(s1.id));
	printf("Size of char grade:%lu bytes\n",sizeof(s1.grade));
	printf("Total struct Size:%lu bytes\n",sizeof(s1));

return 0;
}
