/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
//Creating an array in the function and returning its address//

#include <iostream>
using namespace std;
int * fun(int size)

{
	int *p;
	p = new int[size];
	for(int i = 0; i<size; i++)
		p[i]=i+1;
	return p;

}

int main()
{
	int *ptr,sz=5;
	ptr = fun(sz);
	for(int i = 0; i<sz; i++)

		cout<<ptr[i]<<endl;
	return 0;


}
