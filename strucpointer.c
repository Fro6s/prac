#include <stdio.h>
struct student
{
	char name[30];
	int rollno;
	float marks;
};

int main()
{
	struct student s;
	struct student *ptr;
	ptr= &s;
	printf("Enter Name: ");
	scanf("%s", &ptr->rollno);
	printf("Enter Roll No: ");
	scanf("%d", &ptr->rollno);
	printf("Enter Marks: ");
	scanf("%f", &ptr->marks);

printf("\nStudent Details:\n");
printf("Name: %s\n", ptr->name);
printf("Roll No: %d\n", ptr->rollno);
printf("Marks: %.2f\n", ptr->marks);
return 0;
}
