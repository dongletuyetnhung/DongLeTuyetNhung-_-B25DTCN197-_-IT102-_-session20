#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv[50];

    for (int i = 0; i < 5; i++) {
        sv[i].id = i + 1;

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
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n", sv[i].phoneNumber);
        printf("\n");
    }

    return 0;
}

