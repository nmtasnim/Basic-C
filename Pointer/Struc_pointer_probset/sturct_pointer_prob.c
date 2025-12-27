//C program that defines a structure Student containing fields name, age, and grade. Use a pointer to a structure to input and print the values of these fields.
#include<stdio.h>
struct student{
    char field_name[100];
    int age;
    float grade;
};
typedef struct student stu;
int main(){
    stu str;
    stu *ptr=&str;
    printf("Enter field's name ");
    scanf("%s",&ptr->field_name);
    printf("Enter age ");
    scanf("%d",&ptr->age);
    printf("Enter grade ");
    scanf("%f",&ptr->grade);
    printf("Field's name %s,\nage %d,\ngrade %.2f\n",ptr->field_name,ptr->age,ptr->grade);
}