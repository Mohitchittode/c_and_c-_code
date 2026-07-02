/*
TEMPLATES -----> it is a way to use in same class in different type of data type in program  
jise hamare pass vector ki class he par hame int , float , char , double ke liye alag alag classes define karni padegi par templete ki madad se ek hi template me kam ho gata he 
why use templates ?
DRY PRINCIPLE KO FOLLOW KARTA HAI 
GENNERIC PROGRSMMING  -----> EK HI BAR CLASS DEFINED HOGI AUR KO SPECIFIC NAHI RAHEGI VO SABHI DATA TYPE KE LIYE BAN GAI 


templete ----> class   
class -----> object 

class vector {              !              !-----> vector int 
                            !              !
    int *arr ;              !              !-----> vector float 
    int size;               !------------->! 
    public :                !              !-----> vector double 
                            !              !
};                          !              !-----> vector char 


--------------->  SYNTEX  FOR TEMPLATES  <----------------------
 template <class T > ----!
 class vector {          ! 
T* arr ;                 !
public :                 !--------------> represent many classes 
vector( T* arr){         !
    // Code              !
}                   ------!
// many opration
 };
 int main ( ){
    vector <int> myvar(ptr );
    vector <char > myvar(ptr and other work  );
 }

*/

