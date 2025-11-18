#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv[5];

    for (int i = 0; i < 5; i++) {
        printf("Nhap ten sinh vien %d: ", i + 1);
        getchar(); 
        fgets(sv[i].name, sizeof(sv[i].name), stdin);

        printf("Nhap tuoi sinh vien %d: ", i + 1);
        scanf("%d", &sv[i].age);

        getchar();
        printf("Nhap so dien thoai sinh vien %d: ", i + 1);
        fgets(sv[i].phoneNumber, sizeof(sv[i].phoneNumber), stdin);
    }

    printf("\n--- Danh sach sinh vien ---\n");
    for (int i = 0; i < 5; i++) {
        printf("Sinh vien %d:\n", i + 1);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n", sv[i].phoneNumber);
    }

    return 0;
}
