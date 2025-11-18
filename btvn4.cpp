#include<stdio.h>
#include<stdlib.h>
#include<string.h>
 struct student {
     int id;
     char name[100];
     int age;
     char phoneNumber[15];
 };
    int main () {
struct student st[50];
        for (int i=0;i<5;i++) {
            st[i].id=i+1;
            printf("nhap ten sinh vien thu %d: ",i+1);
            scanf("%[^\n]",st[i].name);

            printf("nhap tuoi sinh vien: ");
            scanf("%d",&st[i].age);
            fflush(stdin);


            printf("nhap so dien thoai sinh vien: ");
            scanf("%[^\n]",st[i].phoneNumber);
            fflush(stdin);

        }
        for(int i=0;i<5;i++) {
            printf("%d %s %d %s\n",st[i].id,st[i].name,st[i].age,st[i].phoneNumber);
        }
        return 0;
    }