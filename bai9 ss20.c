#include <stdio.h>
#include <string.h>

struct Dish {
    int id;
    char name[50];
    float price;
};

int main() {
    struct Dish menu[100] = {
        {1, "Pho", 30000},
        {2, "Bun Bo", 35000},
        {3, "Com Tam", 40000},
        {4, "Hu Tieu", 28000},
        {5, "Mi Quang", 45000}
    };

    int n = 5;
    int choice;
    int pos;
    char searchName[50];

    while (1) {
        printf("MENU\n");
        printf("1. In menu\n");
        printf("2. Chen phan tu\n");
        printf("3. Sua phan tu\n");
        printf("4. Xoa phan tu\n");
        printf("5. Sap xep theo price\n");
        printf("6. Tim kiem theo name\n");
        printf("7. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 1) {
            for (int i = 0; i < n; i++) {
                printf("%d. ID: %d, Name: %s, Price: %.2f\n",
                       i, menu[i].id, menu[i].name, menu[i].price);
            }
        }

        else if (choice == 2) {
            printf("Nhap vi tri can chen: ");
            scanf("%d", &pos);
            getchar();
            if (pos < 0 || pos > n) continue;

            for (int i = n; i > pos; i--) menu[i] = menu[i - 1];

            printf("Nhap id: ");
            scanf("%d", &menu[pos].id);
            getchar();
            printf("Nhap ten: ");
            fgets(menu[pos].name, sizeof(menu[pos].name), stdin);
            menu[pos].name[strcspn(menu[pos].name, "\n")] = 0;
            printf("Nhap gia: ");
            scanf("%f", &menu[pos].price);

            n++;
        }

        else if (choice == 3) {
            printf("Nhap vi tri can sua: ");
            scanf("%d", &pos);
            getchar();
            if (pos < 0 || pos >= n) continue;

            printf("Nhap ten moi: ");
            fgets(menu[pos].name, sizeof(menu[pos].name), stdin);
            menu[pos].name[strcspn(menu[pos].name, "\n")] = 0;

            printf("Nhap gia moi: ");
            scanf("%f", &menu[pos].price);
        }

        else if (choice == 4) {
            printf("Nhap vi tri can xoa: ");
            scanf("%d", &pos);
            getchar();
            if (pos < 0 || pos >= n) continue;

            for (int i = pos; i < n - 1; i++) menu[i] = menu[i + 1];
            n--;
        }

        else if (choice == 5) {
            int sub;
            printf("a. Giam dan theo price\n");
            printf("b. Tang dan theo price\n");
            printf("Nhap lua chon (1=a, 2=b): ");
            scanf("%d", &sub);

            if (sub == 1) {
                for (int i = 0; i < n - 1; i++)
                    for (int j = i + 1; j < n; j++)
                        if (menu[i].price < menu[j].price) {
                            struct Dish temp = menu[i];
                            menu[i] = menu[j];
                            menu[j] = temp;
                        }
            } else if (sub == 2) {
                for (int i = 0; i < n - 1; i++)
                    for (int j = i + 1; j < n; j++)
                        if (menu[i].price > menu[j].price) {
                            struct Dish temp = menu[i];
                            menu[i] = menu[j];
                            menu[j] = temp;
                        }
            }
        }

        else if (choice == 6) {
            int sub;
            printf("a. Tim kiem tuyen tinh\n");
            printf("b. Tim kiem nhi phan\n");
            printf("Nhap lua chon (1=a, 2=b): ");
            scanf("%d", &sub);
            getchar();

            printf("Nhap name can tim: ");
            fgets(searchName, sizeof(searchName), stdin);
            searchName[strcspn(searchName, "\n")] = 0;

            if (sub == 1) {
                int found = 0;
                for (int i = 0; i < n; i++) {
                    if (strcmp(menu[i].name, searchName) == 0) {
                        printf("Tim thay: ID=%d, Name=%s, Price=%.2f\n",
                               menu[i].id, menu[i].name, menu[i].price);
                        found = 1;
                    }
                }
                if (!found) printf("Khong tim thay.\n");
            }

            else if (sub == 2) {
                for (int i = 0; i < n - 1; i++)
                    for (int j = i + 1; j < n; j++)
                        if (strcmp(menu[i].name, menu[j].name) > 0) {
                            struct Dish temp = menu[i];
                            menu[i] = menu[j];
                            menu[j] = temp;
                        }

                int left = 0, right = n - 1, mid, found = 0;
                while (left <= right) {
                    mid = (left + right) / 2;
                    int cmp = strcmp(menu[mid].name, searchName);
                    if (cmp == 0) {
                        printf("Tim thay: ID=%d, Name=%s, Price=%.2f\n",
                               menu[mid].id, menu[mid].name, menu[mid].price);
                        found = 1;
                        break;
                    }
                    if (cmp < 0) left = mid + 1;
                    else right = mid - 1;
                }
                if (!found) printf("Khong tim thay.\n");
            }
        }

        else if (choice == 7) {
            break;
        }
    }

    return 0;
}
