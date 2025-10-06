#include <stdio.h>
int main() {
    int x = 10;     // กำหนดค่าเริ่มต้น
    int *ptr;       // ประกาศตัวแปร pointer

    ptr = &x;       // ให้ ptr ชี้ไปที่ตัวแปร x

    // แสดงค่าของ x ก่อนเปลี่ยน
    printf("Before: x = %d\n", x);

    // ใช้ pointer เปลี่ยนค่า x ให้เป็น 20
    *ptr = 20;

    // แสดงค่าของ x หลังเปลี่ยน
    printf("After:  x = %d\n", x);

    return 0;
}
