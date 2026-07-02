/*---------------------->        construtor in derived classes                   <----------------------------------
 1. we can use construtor in derived classes in c++
 2.iff base  class counstrutor doesnot have any arrgument there is no need of any construtor in derived class 
 3. but if ther are one or more argument in the base class construtor , derived class need to pass  argument to the base class counstrutor 

 
 4. if both base and derived classes have construtors , base class construtor is executed first 

 --------------------->  construtor in multiple inheritance  and multilevel inheritance 

 in multipale inheritance , base classes are constructed in the order in which the they apper int he class decleration 
                             ( A )               ( B )
                               !                   !
                               !-------------------!
                                         !
                                         !
                                         V
                                       ( c )
                                       jo class pahle define ki hogi useka constrctor pahle run hoga  



 in tne multilevel inheritance the construtor are executed in the order of inheritance


                                        (  A  )
                                           !
                                           !
                                           V 
                                        (  B  )
                                           !
                                           !
                                           V
                                        (  C  )

                jo class pahle define ki hogi useka constrctor pahle run hoga  


            -------------------------> special syntex <------------------------------

  c++ support an special syntex for passing argumment to multipale base classes 
  the construtor of the derived class recives all the argument at once and then will pass the call to the respective base classes 
  the body is called after all the construtor are finished executing .
  derived constructor (arg1 ,arg2 ,arg3 ...................): base1- constructor (arg1 , arg 2) , base2 - construtor ( arg 3 , arg 4 )
  {

  }
  base 1 - constructor ( arg 1 , arg 2 )


--------------> SPECIAL CASE OF VIRTUAL BASE CLASS 

The constructor for virtual base classes are invoked before an non virtual base class
if ther are multipale virtual base classes , they are invoked in the order declared 
any non virtual base class are then constructed before the derived class constructor is executed 
