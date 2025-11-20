#include <stdio.h>
#include <string.h>

struct Book {
    char maSach[20];
    char tenSach[50];
    char tacGia[50];
    float giaTien;
};

int main() {
    struct Book books[100];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap sach\n");
        printf("2. Hien thi sach\n");
        printf("3. Them sach\n");
        printf("4. Xoa sach theo ma\n");
        printf("5. Tim sach theo ten\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        getchar(); 

        switch (choice) {
            case 1: 
                printf("Nhap so luong sach: ");
                scanf("%d", &n);
                getchar();
                for (int i = 0; i < n; i++) {
                    printf("\nNhap thong tin sach thu %d\n", i+1);
                    printf("Ma sach: ");
                    scanf("%s", books[i].maSach);
                    getchar();
                    printf("Ten sach: ");
                    fgets(books[i].tenSach, sizeof(books[i].tenSach), stdin);
                    printf("Tac gia: ");
                    fgets(books[i].tacGia, sizeof(books[i].tacGia), stdin);
                    printf("Gia tien: ");
                    scanf("%f", &books[i].giaTien);
                    getchar();
                }
                break;
            case 2: 
                if (n == 0) {
                    printf("Danh sach sach trong.\n");
                } else {
                    for (int i = 0; i < n; i++) {
                        printf("\nSach %d:\n", i+1);
                        printf("Ma sach: %s\n", books[i].maSach);
                        printf("Ten sach: %s", books[i].tenSach);
                        printf("Tac gia: %s", books[i].tacGia);
                        printf("Gia tien: %.2f\n", books[i].giaTien);
                    }
                }
                break;
            case 3:
                if (n < 100) {
                    printf("\nNhap thong tin sach moi:\n");
                    printf("Ma sach: ");
                    scanf("%s", books[n].maSach);
                    getchar();
                    printf("Ten sach: ");
                    fgets(books[n].tenSach, sizeof(books[n].tenSach), stdin);
                    printf("Tac gia: ");
                    fgets(books[n].tacGia, sizeof(books[n].tacGia), stdin);
                    printf("Gia tien: ");
                    scanf("%f", &books[n].giaTien);
                    getchar();
                    n++;
                } else {
                    printf("Danh sach day, khong the them.\n");
                }
                break;
            case 4: 
                {
                    char ma[20];
                    printf("Nhap ma sach can xoa: ");
                    scanf("%s", ma);
                    int found = 0;
                    for (int i = 0; i < n; i++) {
                        if (strcmp(books[i].maSach, ma) == 0) {
                            for (int j = i; j < n-1; j++) {
                                books[j] = books[j+1];
                            }
                            n--;
                            found = 1;
                            printf("Da xoa sach.\n");
                            break;
                        }
                    }
                    if (!found) printf("Khong tim thay ma sach.\n");
                }
                break;
            case 5: 
                {
                    char ten[50];
                    printf("Nhap ten sach can tim: ");
                    getchar(); 
                    fgets(ten, sizeof(ten), stdin);
                    int found = 0;
                    for (int i = 0; i < n; i++) {
                        if (strstr(books[i].tenSach, ten) != NULL) {
                            printf("\nSach tim thay:\n");
                            printf("Ma sach: %s\n", books[i].maSach);
                            printf("Ten sach: %s", books[i].tenSach);
                            printf("Tac gia: %s", books[i].tacGia);
                            printf("Gia tien: %.2f\n", books[i].giaTien);
                            found = 1;
                        }
                    }
                    if (!found) printf("Khong tim thay sach.\n");
                }
                break;
            case 6:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
        }

    } while (choice != 6);

    return 0;
}

