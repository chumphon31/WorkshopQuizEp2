#include<stdio.h>

// สร้างโปรแกรมคำนวณเงินเดือนสุทธิที่ต้องจ่ายหลังจากจากหักภาษีแล้ว 7% ของเงินเดือน และหักค่า
// ประกันสังคม 3% ของเงินเดือน โดยรับค่ารหัสพนักงาน ชื่อพนักงาน เงินเดือน ทางแป้นพิมพ์ และแสดงผลข้อมูล
// ที่รับมา พร้อมกับรายละเอียดว่าต้องเสียภาษีกี่บาท หักค่าประกันสังคมกี่บาท และเงินเดือนสุทธิที่คำนวณได้ทางหน้าจอ

int main() {

    
    float salary;
    char name,id[30];

    printf("----------------------------------\n");
    printf("\tSalary Calculator\n");
    printf("----------------------------------\n");

    printf("Enter Employee ID: ");
    scanf("%s", &id);
    printf("Enter Employee Name: ");
    scanf("%s", &name);
    printf("Enter Employee Salary: ");
    scanf("%f", &salary);

    printf("----------------------------------\n");
    printf("Tax Fee : %.2f Bath\n", salary * 0.07);
    printf("Social security fee : %.2f Bath\n", salary * 0.03);
    printf("----------------------------------\n");
    printf("Net Salary : %.2f Bath\n", salary - (salary * 0.07) - (salary * 0.03));
    printf("----------------------------------\n");

   return 0; 
}

