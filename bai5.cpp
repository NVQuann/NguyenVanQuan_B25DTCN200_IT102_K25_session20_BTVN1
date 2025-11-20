#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[12];
} Student;

int main() {

    Student students[50] = {
        {1, "Nguyen Van A", 22, "0123456789"},
        {2, "Nguyen Van B", 20, "0234567890"},
        {3, "Nguyen Van C", 18, "0345678901"},
        {4, "Nguyen Van D", 19, "0456789012"},
        {5, "Nguyen Van E", 21, "0567890123"}
    };

    int id, found = -1;

    printf("Nhap id sinh vien muon sua: ");
    scanf("%d", &id);

    for (int i = 0; i < 5; i++) {
        if (students[i].id == id) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay sinh vien co id = %d\n", id);
        return 0;
    }


    printf("Nhap ten moi: ");
    getchar(); 
    fgets(students[found].name, sizeof(students[found].name), stdin);
    students[found].name[strcspn(students[found].name, "\n")] = '\0'; 

    printf("Nhap tuoi moi: ");
    scanf("%d", &students[found].age);

    printf("\nCap nhat thanh cong!\n");

    printf("\n--- Danh sach sinh vien ---\n");
    for (int i = 0; i < 5; i++) {
        printf("\nSinh vien %d\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("SDT: %s\n", students[i].phoneNumber);
    }

    return 0;
}

