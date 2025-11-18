#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 19, "0933333333"},
        {4, "Pham Thi D", 22, "0911111111"},
        {5, "Vo Van E", 20, "0909999999"}
    };

    int currentSize = 5;
    int pos;

    printf("Nhap vi tri can chen (0 - %d): ", currentSize);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > currentSize) {
        printf("Vi tri khong hop le.\n");
        return 0;
    }

    for (int i = currentSize; i > pos; i--) {
        sv[i] = sv[i - 1];
    }

    sv[pos].id = currentSize + 1;

    printf("Nhap ten sinh vien: ");
    fgets(sv[pos].name, sizeof(sv[pos].name), stdin);

    printf("Nhap tuoi sinh vien: ");
    scanf("%d", &sv[pos].age);

    getchar();
    printf("Nhap so dien thoai sinh vien: ");
    fgets(sv[pos].phoneNumber, sizeof(sv[pos].phoneNumber), stdin);

    currentSize++;

    printf("\n--- Danh sach sinh vien sau khi chen ---\n");
    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n", sv[i].phoneNumber);
        printf("\n");
    }

    return 0;
}
