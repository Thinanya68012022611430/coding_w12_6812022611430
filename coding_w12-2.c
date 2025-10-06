#include <stdio.h>

// ฟังก์ชันสำหรับสลับค่า
void swap(int *a, int *b) {
    int temp = *a;  // เก็บค่าของ a ไว้ในตัวแปร temp
    *a = *b;        // นำค่าของ b ไปใส่ใน a
    *b = temp;      // นำค่า temp (เดิมของ a) ไปใส่ใน b
}

int main() {
    int a = 5, b = 10;

    // แสดงค่าก่อนสลับ
    printf("Before swap: a = %d, b = %d\n", a, b);

    // เรียกใช้ฟังก์ชัน swap
    swap(&a, &b);

    // แสดงค่าหลังสลับ
    printf("After  swap: a = %d, b = %d\n", a, b);

    return 0;
}
