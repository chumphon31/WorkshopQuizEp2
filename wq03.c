#include<stdio.h>
/*สร้างโปรแกรมคำนวณหาปริมาณสีที่ต้องใช้ว่าจะต้องใช้สีทั้งหมดกี่แกลอน ในการทาผนังห้องด้านในห้องทั้ง 4 
ด้าน และเพดานห้อง ของห้องสี่เหลี่ยมที่รับค่าความกว้าง ความยาว และความสูงหน่วยเป็นเมตรของห้องจาก
ผู้ใช้งาน โดยสี 1 แกลอนทาได้ 2.75 ตารางเมตร*/


int main(){

    float width,hight,length,area,color;
    char unit[10];
printf("------------------------------------\n");
printf("\tColor Use Calculator\n");
printf("------------------------------------\n");

    printf("Enter Width: ");
    fflush(stdout);               
    scanf("%f", &width);
    printf("\033[1F");             
    printf("\033[2K");             
    printf("Enter Width : %.2f m.\n", width);   
   
    printf("Enter Length: ");
    fflush(stdout);
    scanf("%f",&length);
    printf("\033[1F");             
    printf("\033[2K");             
    printf("Enter Length : %.2f m.\n", length);

    printf("Enter Hight: ");
    fflush(stdout);
    scanf("%f",&hight);
    printf("\033[1F");             
    printf("\033[2K");             
    printf("Enter Hight : %.2f m.\n", hight);

    area = (width * hight) + ((width * length)*2) + ((hight * length)*2);
    color = area /2.75;

printf("------------------------------------\n");
printf("Total Color USe : %.2f Gallon\n",color);
printf("------------------------------------\n");


    return 0;
}