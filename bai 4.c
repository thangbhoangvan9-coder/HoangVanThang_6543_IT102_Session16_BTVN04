#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "hello world";
    char kytu;
    int dem = 0;

    printf("chuoi hien tai: %s\n", str);
    printf("nhap vao mot ky tu bat ky: ");
    scanf("%c", &kytu);

   
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == kytu) {
            dem++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi\n", kytu, dem);

    return 0;
}