#include<stdio.h>

//สร้างโปรแกรมคำนวณค่า BMI โดยรับ ชื่อ ค่าส่วนสูง(เซ็นติเมตร) และน้ำหนัก (กิโลกรัม) ทางแป้นพิมพ์ แล้ว
//แสดงผลค่า BMI ที่คำนวณได้ทางหน้าจอ โดยค่า BMI คำนวณจากสูตร น้ำหนัก หารด้วย ส่วนสูงยกกำลัง2

int main(){

float height, weight, bmi;
char name[50];

printf("----------------------------------\n");
printf("\tBMI Calculator\n");
printf("----------------------------------\n");

printf("Enter your name: ");
scanf("%s", name);
printf("Enter your height: ");
scanf("%f", &height);
printf("Enter your weight: ");
scanf("%f", &weight);

height = height/100;
bmi = weight / (height * height);

printf("----------------------------------\n");
printf("Your BMI is: %.2f\n", bmi);
printf("----------------------------------\n");


return 0;

}