#include <iostream>
#include <stdio.h>
#include <stdlib.h>
using namespace std;
struct Reactangle
{
int length;
int breadth;
};
// call by valve
void fun(struct Reactangle react)
{
p.length=20;
cout<<"length"<<react.length<<endl<<"Breadth"<<react.breadth<<endl;
}
int main()
{
  struct Reactangle r = {5, 20};
  fun(r);
  printf("length %d,Breadth %d"r.length,r.breadth);
  return 0;
  
    }
//call by address by using pointer
#include <iostream>
#include <stdio.h>
#include <stdlib.h>
using namespace std;
struct Rectangle
{
  int length;
  int breadth;
};
//call by address
 void fun(struct Rectangle *p)
 {
p->length=20;
cout<<"length"<<react->length<<endl<<"breadth"<<react->breadth<<endl;
}
int main() {
    struct Rectangle r ={20 ,5};
    fun(&r);
    printf("Length %d,Breadth %d",r.length,r.breadth);
    return 0;
}
