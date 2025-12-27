#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct instructor{
    char name[100];
    char email[100];
};
struct course{
    char courseID[100];
    struct instructor *inst;
};

int main(){
    struct course *employee;
    employee=(struct course *)malloc(sizeof(struct course));
    employee->inst=(struct instructor *)malloc(sizeof(struct instructor));
    strcpy(employee->inst->name,"Tasnim"); 
    strcpy(employee->inst->email,"nmtasnimm@gmail.com");
    strcpy(employee->courseID,"PHY-103");
    printf("Name: %s\nEmail: %s\nCourseID: %s",employee->inst->name,employee->inst->email,employee->courseID);
}