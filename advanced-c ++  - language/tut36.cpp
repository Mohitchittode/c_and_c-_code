/* very very important topic -------> 
 

 INHERITANCE IN C++ 
 inher. is the  part of the oops
  OVERVIEW OF INHERITANCE 
  REUSEABILITY IS A VERY IMP FEATURES OF THE OOPS 
  in c++ we can reuse a class and add additional features to it  -----> 
  **** hum ek class me change kareg e to sabhi gajah change ho gayega *****

  reusing  classes saves time and money  
  reusing already tested and debugging class will save a lot of effort of developing and debugging the same thing again .
  
  ********************************************************************************************************************************************
  WHAT IS INHARITANCE IN C++ ---------> 
  the concept of reusseablity in c ++ is supported using inheritance  
  we can reuse the properties of an existing class by inheriting from it 
  the existing class is called as the Base Class 
  new class which is inherited is called as the Derived class

 EXAMPLE ------->

employee  ------>   programmer class     <-------    assistance class 
base class            derived class                       base class 


  reusing classes saves time and money 
  there are different types of inheritance in c++ 
  
  ----> ek class ke element dusri class me use karna  


FROMS OF INHERITANCE IN C++  ----------------> 

1. Multiple  inheritance 
2. hierarchical inheritance 
3. multilevel inheritance 
4. hybrid inheritance 
5. single inheritance 

 ***************single inheritance ------->
 a derived class with only one base class 
  (  A  )  ----------------->  (  B    )
  exmaple -------->  employee -------------> programmer 
                     base class                derived class


MULTIPULE INHERITANCE IN C++ ------------------------->
 A derived class with more than one base class 

 (  a  )  ----------------!
base class                ! -------------------> ( c  )
                          !                        derived class 
 (   b )  ----------------!                
 base class 

exxmple : 
employee  ------>   programmer class     <-------    assistance class 
base class            derived class                       base class 


 HIERARCHICAL INHERITANCE  ----------------------->

 * several derived classses from a single base class 

(  a  )  <----------------!
derived class             ! <------------------- ( c  )
                          !                      base class
 (   b )  <---------------!                
 derived class 

                     !------>   programmer class     
   papa              !           derived class       beta                 
  employee --------> !
  base class         !-------->  assistance class 
                                 derived class    beta 
                     

MULTILEVEL INHERITANCE IN C++ --------------------> 
deriving a class  from already derived class 

( A ) ----------------> ( B ) -----------------> ( C )

example -------------------> 
mannal = animals + more ..................
cow  = mammels + more ....................

HYBRID INHERITANCE IN C+++ --------------------->
hybrid inheritence is a combination of multipule inheritance and multilevel inheritance 
a class is derived from two classes as in mulpital inheritance 
however  , one of the parent classes is not a base class 
          
                   ( A )                     
                     !
                     !
            ---------------------
            !                   !
            !                   ! 
            V                   V 
        (   B    )            ( C   )
            !                    !
            !                    !
            !                    ! 
            ______________________
                      !
                      !
                      V 
                (     D            )

                example :
                
                 animals ---------------> mannels  ---------------------!
                               !                                                 ! ----------------------> bat 
                               ! ----------------> birds ------------------------!


                

*/


