#include<iostream>
#include"Reservoir.h"
using namespace std;

int main()
{
	Reservoir obj("pool", 3, 1.5, 2);
	cout << obj.Capacity() << endl;
	cout << obj.Area() << endl;
}