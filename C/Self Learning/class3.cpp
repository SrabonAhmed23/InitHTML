#include <iostream>
using namespace std;
class student{
 private:
 char stdname[50];
 int stdno;
public:
void getvalue(){
cout<<"INPUT Student Name:"; 
cin>>stdname;
cout<<"INPUT Student Number:";
cin>>stdno;
}
void displayvalue(){
 cout<<"Student Name:"<<stdname<<endl;
 cout<<"Student Number:"<<stdno<<endl;
}
};
int main(){
student s1;
s1.getvalue();
s1.displayvalue();
}