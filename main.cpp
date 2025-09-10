#include <iostream>
#include<Manager.h>
using namespace std;
int main()
{
Manager ob1;
ob1.insertElement(10);
ob1.insertElement(20);
ob1.insertElement(30);
//ob1.print();
//ob1.insert(50,2);
//ob1.print();
//ob1.removelast(30);
//cout<<ob1.search(10);
ob1.edit(100,5);//10 100 50 30
ob1.print();





}
