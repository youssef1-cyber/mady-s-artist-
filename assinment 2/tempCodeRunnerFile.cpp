#include <iostream>
using namespace std ;




class clsperson 
{
private : 

string _firstname ; 

public: 
void setFirstname(string Firstname)
{
_firstname = Firstname ; 
} ; 

string getfirstname ()
{
   return _firstname ;  
}; 

__declspec(property (get =getfirstname , put =setFirstname )) string firstname ;

}; 




int main(){
clsperson person1 ; 
person1.setFirstname("youssef") ;
cout << person1.getfirstname()<<endl ; 

    person1.firstname="youssef";
    cout<<person1.firstname ; 






return 0 ; }