#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
struct student {
    int id;
    char name[50];
    int age;
    char phoneNumber [20];
};
int main(){
    int find, size=5;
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
    do {
        printf("Nhap id sinh vien can xoa: ");
        scanf("%d",&find);
        if (find>0 && find <6){
            for (int i=find-1; i<size-1; i++){
                st[i]=st[i+1];
            }
            size--;
        } else {
            printf("Nhap lai\n");
        }
    } while (find<1 || find>5);
    for (int i=0; i<size; i++){
        st[i].id=i+1;
    }
    for (int i=0; i<size; i++){
        printf("\nSinh vien %d",i+1);
        printf("\nId: %d",st[i].id);
        printf("\nTen: %s",st[i].name);
        printf("\nTuoi: %d",st[i].age);
        printf("\nSo dien thoai: %s",st[i].phoneNumber);
    }
}