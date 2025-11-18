#include<stdio.h>
#include<string.h>
    struct student {
        char name[50];
        int age;
        char phoneNumber[12];
    };
int main() {
    struct student st1;
    printf("nhap ten sinh vien: ");
    fgets(st1.name,sizeof(st1.name),stdin);
    st1.name[strlen(st1.name)-1]='\0';
    printf("nhap tuoi sinh vien: ");
    scanf("%d",&st1.age);
    fflush(stdin);
    printf("nhap so dien thoai sinh vien: ");
    fgets(st1.phoneNumber,sizeof(st1.phoneNumber),stdin);

    printf("%s %d %s",st1.name,st1.age,st1.phoneNumber);

    return 0;
}