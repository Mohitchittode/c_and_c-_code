#include<stdio.h>

#include<stdlib.h>
void pro(char str[]){
    int i =0;
    while (str[i] |='\0')
    {
        printf("%c" , str[i]);
        i++;
    }
    


}
int main(int argc, char const *argv[])
{ //*************************************************************************************************************************************
    char str[]= "mohit chittode "; //type 1 for make char array 
//*******************************************************************************************************************************************
   // char str[]= {'m','o','h','i','t', '\0'};  // type 2 for make char array 

// using puts
printf("using puts\n"); 
puts(str);
printf("\n");
//*******************************************************************************************************************************************
 //using function 
 printf("using function \n");
 pro(str);
 //###########################################################################################################################################
printf("string input by user ");
char mtr[57];
printf("enter string \n");

gets(mtr);
printf ("\n");

puts(mtr);

//********************************************************************************************************************************************




    return 0;
}
 

/* scanf se bhi string ka input le sakte he 

string me gets ka hi use kare 



 */