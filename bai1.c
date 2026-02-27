/******************************************************************************
 * Họ và tên: [Đỗ Minh Tú]
 * MSSV:      [PS48536]
 * Lớp:       [COM108-CS21302]
 *****************************************************************************/

//  BÀI 1: XÂY DỰNG CHƯƠNG TRÌNH ĐẾM NGUYÊN ÂM VÀ PHỤ ÂM CỦA 1 CHUỖI 
//  Input: nhập vào 1 chuỗi 
//  Output: Số lượng nguyên âm và phụ âm trong chuỗi 
//  Biết rằng: Nguyên âm gồm: a,e,i,o,y,u


// VIẾT CODE Ở ĐÂY
#include <stdio.h>
#include <string.h>
#include <ctype.h>  

int main() {
    char str[100];
    int vowelCount = 0, consonantCount = 0;

    printf("Nhập vào một chuỗi: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]); 

        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'y') {
            vowelCount++;
        } else if (isalpha(ch)) { 
            consonantCount++;
        }
    }

    printf("Số lượng nguyên âm: %d\n", vowelCount);
    printf("Số lượng phụ âm: %d\n", consonantCount);

    return 0;
}
