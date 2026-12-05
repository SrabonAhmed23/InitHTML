#include <iostream>
using namespace std;

class exForFriend
{
private:
int a,b;

public:
void test()
{
a=100;
b=200;
}
friend int compute(exForFriend e1);
//Friend Function Declare with keyword friend and then object of class exForFriend is passed to it
};
int compute(exForFriend e1)
{
//Friend Function Definition which has access to private data 
return int(e1.a+e1.b)-5;
}
main()
{ 
exForFriend e;
e.test();
cout<<"The result is:"<< compute(e);
//Calling of Friend Function with object as argument.
}
#include <iostream>
using namespace std;

class exForFriend
{
private:
int a,b;

public:
void test()
{
a=100;
b=200;
}
friend int compute(exForFriend e1);
//Friend Function Declare with keyword friend and then object of class exForFriend is passed to it
};
int compute(exForFriend e1)
{
//Friend Function Definition which has access to private data 
return int(e1.a+e1.b)-5;
}
main()
{ 
exForFriend e;
e.test();
cout<<"The result is:"<< compute(e);
//Calling of Friend Function with object as argument.
}
#include <iostream>
using namespace std;

class exForFriend
{
private:
int a,b;

public:
void test()
{
a=100;
b=200;
}
friend int compute(exForFriend e1);
//Friend Function Declare with keyword friend and then object of class exForFriend is passed to it
};
int compute(exForFriend e1)
{
//Friend Function Definition which has access to private data 
return int(e1.a+e1.b)-5;
}
main()
{ 
exForFriend e;
e.test();
cout<<"The result is:"<< compute(e);
//Calling of Friend Function with object as argument.
}
a#include <iostream>
using namespace std;

class exForFriend
{
private:
int a,b;

public:
void test()
{
a=100;
b=200;
}
friend int compute(exForFriend e1);
//Friend Function Declare with keyword friend and then object of class exForFriend is passed to it
};
int compute(exForFriend e1)
{
//Friend Function Definition which has access to private data 
return int(e1.a+e1.b)-5;
}
main()
{ 
exForFriend e;
e.test();
cout<<"The result is:"<< compute(e);
//Calling of Friend Function with object as argument.
