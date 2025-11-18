#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct student {
    char name[100];
    int age;
    char phoneNumber[15];

};
int main() {
struct student st[5];
    for(int i=0;i<5;i++) {

        printf("nhap ten sinh vien: ");
        fgets(st[i].name,sizeof(st[i].name),stdin);
        st[i].name[strlen(st[i].name)-1]='\0';
        printf("nhap tuoi sinh vien: ");
        scanf("%d",&st[i].age);
        fflush(stdin);
        printf("nhap so dien thoai sinh vien: ");
        fgets(st[i].phoneNumber,sizeof(st[i].phoneNumber),stdin);
    }
    for(int i=0;i<5;i++) {
        printf("%s %d %s",st[i].name,st[i].age,st[i].phoneNumber);
    }

    return 0;
}