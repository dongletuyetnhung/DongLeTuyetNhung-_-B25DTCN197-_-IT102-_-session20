#include<stdio.h>
struct Student{
  char fullname[50];
  int age;
  char PhoneNumber[50];
  };
  int main(){
struct Student student={
     "Tuyet Nhung",
     18,
     "0375729626"
     };


    printf("ten cua sinh vien la %s\n",student.fullname);
    printf("tuoi cua sinh vien la %d\n",student.age);
    printf("so dien thoai cua sinh vien la %s\n",student.PhoneNumber);





return 0;
}
