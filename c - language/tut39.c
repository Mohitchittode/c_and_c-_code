#include <stdio.h>
#include <string.h>

// 00000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000
//  using typdef
/* typedef struct student
{
   int id;
   int marks;
   char fav_char;
   char name[56];

} std;*/
// 0000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000
typedef union student
{
    int id;
    int marks;
    char fav_char;
    char name[10];

} ustd;

int main(int argc, char const *argv[])
{ 
      //std s1, s2, s3;
      ustd s1, s2, s3;
    s1.id = 1;
    s1.marks = 456;
    s1.fav_char = 'm';
    gets(s1.name);
    s2.id = 2;
    s2.marks = 456;
    s2.fav_char = 'o';
    gets(s2.name);

    s3.id = 3;
    s3.marks = 456;
    s3.fav_char = 'h';
    gets(s3.name);

    printf("the id is %d \n", s1.id);
    printf("the marks is %d \n", s1.marks);
    printf("the fav_char is %c \n", s1.fav_char);
    printf("the name[] is %s \n", s1.name);

    printf("the id is %d \n", s2.id);
    printf("the marks is %d \n", s2.marks);
    printf("the fav_char is %c \n", s2.fav_char);
    printf("the name[] is %s \n", s2.name);

    printf("the id is %d \n", s3.id);
    printf("the marks is %d \n", s3.marks);
    printf("the fav_char is %c \n", s3.fav_char);
    printf("the name[] is %s \n", s3.name);

    return 0;
}
