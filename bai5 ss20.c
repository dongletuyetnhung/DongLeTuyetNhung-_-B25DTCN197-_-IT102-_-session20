#include <stdio.h>
#include <string.h>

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

    int id, found = -1;
    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &id);
    getchar();

    for (int i = 0; i < 5; i++) {
        if (sv[i].id == id) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay sinh vien.\n");
    } else {
        printf("Nhap ten moi: ");
        fgets(sv[found].name, sizeof(sv[found].name), stdin);

        printf("Nhap tuoi moi: ");
        scanf("%d", &sv[found].age);
        getchar();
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
