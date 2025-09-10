#ifndef MANAGER_H
#define MANAGER_H
#include <iostream>
using namespace std;
class Manager
{
private:
    int *arr;
    int length;
    int founded;
public:
    Manager(int size=10)
    {
        arr= new int[size];
        length=0;
    }
    void insertElement(int value)
    {
     if(length==10)
     {
         cout<<"full";
     }
      else
      {
        arr[length]=value;
        length++;
      }
    }

    void print()
    {
      for(int i=0;i<length;i++)
        {
            cout<<arr[i]<<" ";
        }

        cout<<endl;
    }
    void insert(int value,int position)
    {

        for(int i=length;i>position;i--)
      {
        arr[i]=arr[i-1];

      }
      arr[position]=value;
       length++;

    }
    void removelast(int value)
    {
      length--;
    }
    void remove(int index)
    {
     for(int i=index;i<length-1;i++)
     {
      arr[i]=arr[i+1];
     }
      length--;
    }
    ~Manager()
    {
        delete[]arr;
    }
int search(int value)
{
  for(int i=0;i<length;i++)
  {
    if(value==arr[i])
    {
        return i;
        cout<<endl;
    }

  }
   return -1;
    cout<<endl;
}
int edit(int value,int index)
{
for(int i=0;i<length;i++)
{
    if(index==i)
    {
        arr[index]=value;

        founded=1;
    }

}
if(founded==0)
{
    cout<<"Not found";
}
}
};

#endif // MANAGER_H
