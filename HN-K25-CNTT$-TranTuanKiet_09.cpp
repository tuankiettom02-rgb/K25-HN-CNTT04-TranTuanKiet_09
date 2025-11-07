#include <stdio.h>
#define MAX 100
int main() {
    int a[MAX], n = 0, chon, i, j, x, pos, a1, b1;


    printf("\n===== MENU =====\n");
    printf("1. Nhap mang\n");
    printf("2. In mang\n");
    printf("3. Tong am va duong\n");
    printf("4. In chia het cho 3\n");
    printf("5. Them phan tu\n");
    printf("6. Xoa phan tu\n");
    printf("7. Sap xep giam dan\n");
    printf("8. Tim phan tu\n");
    printf("9. In trong khoang [a,b]\n");
    printf("10. Dao nguoc mang\n");
    printf("0. Thoat\n");




    do {

        printf("Chon: "); scanf("%d", &chon);

        switch (chon) {
            case 1:
                printf("Nhap so phan tu: "); scanf("%d", &n);
                for (i = 0; i < n; i++) {
                    printf("a[%d]=", i);
                    scanf("%d", &a[i]);
                }
                break;

            case 2:
                for (i = 0; i < n; i++) printf("%d ", a[i]);
                printf("\n");
                break;

            case 3: { 
                int tongAm = 0, tongDuong = 0;
                for (i = 0; i < n; i++)
                    (a[i] < 0) ? (tongAm += a[i]) : (tongDuong += a[i]);
                printf("Tong am=%d, Tong duong=%d\n", tongAm, tongDuong);
                break;
            }
             case 4:
                for (i = 0; i < n; i++)
                    if (a[i] % 3 == 0) printf("%d ", a[i]);
                printf("\n");
                break;

            case 5: 
                printf("them moi mot phan tu vao vi tri cu the: ");
                scanf("%d%d", &pos, &x);
                for (i = n; i > pos; i--) a[i] = a[i - 1];
                a[pos] = x; n++;
                break;

            case 6: 
                printf("xoa phan tu tai mot vi tri cu the: "); scanf("%d", &pos);
                for (i = pos; i < n - 1; i++) a[i] = a[i + 1];
                n--;
                break;

            case 7: 
                for (i = 0; i < n - 1; i++)
                    for (j = i + 1; j < n; j++)
                        if (a[i] < a[j]) {
                            int t = a[i]; a[i] = a[j]; a[j] = t;
                        }
                break;

            case 8: 
                printf("Nhap gia tri can tim: "); scanf("%d", &x);
                for (i = 0; i < n; i++)
                    if (a[i] == x) printf("Tim thay tai vi tri %d\n", i);
                break;

            case 9: 
                printf("Nhap a,b: "); scanf("%d%d", &a1, &b1);
                for (i = 0; i < n; i++)
                    if (a[i] >= a1 && a[i] <= b1) printf("%d ", a[i]);
                printf("\n");
                break;

            case 10: 
                for (i = 0; i < n / 2; i++) {
                    int t = a[i]; a[i] = a[n - 1 - i]; a[n - 1 - i] = t;
                }
               break;
               
            case 0:
                printf("Thoat!\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (chon != 0);
    #include <stdio.h>
#define MAX 100

int main() {
    int a[MAX];      
    int n = 0;     
    int chon;     
    int i, j, x, pos, a1, b1;

    do {
        printf("\n****************** MENU *****************\n");
        printf("1. Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
        printf("2. In ra gia tri cac phan tu trong mang\n");
        printf("3. Tinh tong tat ca so am va so duong\n");
        printf("4. In cac phan tu chia het cho 3\n");
        printf("5. Them phan tu vao vi tri cu the\n");
        printf("6. Xoa phan tu tai vi tri cu the\n");
        printf("7. Sap xep mang giam dan (Insertion Sort)\n");
        printf("8. Tim phan tu (Linear Search)\n");
        printf("9. In cac phan tu trong khoang [a,b]\n");
        printf("10. Dao nguoc mang\n");
        printf("0. Thoat\n");
        printf("=========================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &chon);

        switch (chon) {
            case 1:
                printf("Nhap so phan tu (toi da %d): ", MAX);
                scanf("%d", &n);
                if (n <= 0 || n > MAX) {
                    printf("So luong khong hop le!\n");
                    n = 0;
                    break;
                }
                for (i = 0; i < n; i++) {
                    printf("a[%d] = ", i);
                    scanf("%d", &a[i]);
                }
                break;

            case 2:
                if (n == 0) printf("Mang rong!\n");
                else {
                    printf("Mang hien tai: ");
                    for (i = 0; i < n; i++) printf("%d ", a[i]);
                    printf("\n");
                }
                break;
                 case 3: {
                if (n == 0) { printf("Mang rong!\n"); break; }
                int tongAm = 0, tongDuong = 0;
                for (i = 0; i < n; i++) {
                    if (a[i] < 0) tongAm += a[i];
                    else tongDuong += a[i];
                }
                printf("Tong so am = %d\n", tongAm);
                printf("Tong so duong = %d\n", tongDuong);
                break;
            }

            case 4: {
                if (n == 0) { printf("Mang rong!\n"); break; }
                int co = 0;
                printf("Cac phan tu chia het cho 3: ");
                for (i = 0; i < n; i++) {
                    if (a[i] % 3 == 0) {
                        printf("%d ", a[i]);
                        co = 1;
                    }
                }
                if (!co) printf("Khong co phan tu nao chia het cho 3");
                printf("\n");
                break;
            }

            case 5:
                if (n >= MAX) { printf("Mang da day!\n"); break; }
                printf("Nhap vi tri can them (0 -> %d): ", n);
                scanf("%d", &pos);
                if (pos < 0 || pos > n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri can them: ");
                scanf("%d", &x);
                for (i = n; i > pos; i--)
                    a[i] = a[i - 1];
                a[pos] = x;
                n++;
                printf("Da them thanh cong!\n");
                break;

            case 6:
                if (n == 0) { printf("Mang rong!\n"); break; }
                printf("Nhap vi tri phan tu can xoa (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (i = pos; i < n - 1; i++)
                    a[i] = a[i + 1];
                n--;
                printf("Da xoa thanh cong!\n");
                break;
                       case 8: {
                if (n == 0) { printf("Mang rong!\n"); break; }
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                int found = 0;
                for (i = 0; i < n; i++) {
                    if (a[i] == x) {
                        printf("Tim thay %d tai vi tri %d\n", x, i);
                        found = 1;
                    }
                }
                if (!found) printf("Khong tim thay phan tu!\n");
                break;
            }

            case 9: {
                if (n == 0) { printf("Mang rong!\n"); break; }
                printf("Nhap a, b (a < b): ");
                scanf("%d%d", &a1, &b1);
                if (a1 >= b1) {
                    printf("a phai nho hon b!\n");
                    break;
                }
                int co = 0;
                printf("Cac phan tu trong khoang [%d, %d]: ", a1, b1);
                for (i = 0; i < n; i++) {
                    if (a[i] >= a1 && a[i] <= b1) {
                        printf("%d ", a[i]);
                        co = 1;
                    }
                }
                if (!co) printf("Khong co phan tu nao trong khoang");
                printf("\n");
                break;
            }

            case 10:
                if (n == 0) { printf("Mang rong!\n"); break; }
                for (i = 0; i < n / 2; i++) {
                    int t = a[i];
                    a[i] = a[n - 1 - i];
                    a[n - 1 - i] = t;
                }
                printf("Da dao nguoc mang!\n");
                break;

            case 0:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (chon != 0);

    return 0;
}
}

