#include<stdio.h>
#include<string.h>

struct car{
    char name[100];
    int car_number;
    float price;
};
struct info
{
    char owner[100];
    int seats;      
    int wheels_size;
    char color;
};
struct info getcredentials(struct car tempcar){
    struct info information;
    if(tempcar.price>1000){
        //information.owner="BMW";
        information.seats=4;
        strcpy(information.owner,"Tanim");
    }
    else{
        strcpy(information.owner, "Tasnim");
        information.seats=3;
    }
    if(tempcar.car_number > 20000){
        information.wheels_size=5;
    }

    else{
        information.wheels_size=4;
    }

    return information;
} 
int main(){
    struct car carvariable={12000,1200};
    struct info information2=getcredentials(carvariable);
    printf("%s\n", information2.owner);
    printf("%d, %d",information2.seats,information2.wheels_size);
}
