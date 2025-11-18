#include<stdio.h>
#include<string.h>
struct student {
    char name[50];
    int age;
    char phoneNumber[12];
};
int main() {
struct student st1={"do tien nam" , 18 , "0963920762"


};
    printf("%s %d %s",st1.name,st1.age,st1.phoneNumber);

}