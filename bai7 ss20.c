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
    int id, pos = -1;

    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &id);

    for (int i = 0; i < currentSize; i++) {
        if (sv[i].id == id) {
            pos = i;
            break;
        }
    }

    if (pos == -1) {
        printf("Sinh vien khong ton tai.\n");
    } else {
        for (int i = pos; i < currentSize - 1; i++) {
            sv[i] = sv[i + 1];
        }
        currentSize--;
    }

    printf("\n--- Danh sach sinh vien sau khi xoa ---\n");
    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n", sv[i].phoneNumber);
        printf("\n");
    }

    return 0;
}
