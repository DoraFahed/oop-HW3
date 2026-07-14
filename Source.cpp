#include<iostream>
#include"Calulator.h"
using namespace std;
int main() {
	Calulator c;
	int array1[4] = { 1, 2, 3,4 };
	int array2[4] = { 5, 6 ,7,8};
	int arrayResult[4];
	cout << "the result of sum is:" << c.sum(12, 4) << endl;
	cout << "the result of sum is:" << c.sum(8,3,6) << endl;
	cout << "the result of sum is:" << c.sum(8.2f,3.5f,6.9f) << endl;
	cout << "the result of sum is:" << c.sum(12.2f,4) << endl;
	cout << "the result of sum is:" << c.sum(12, 4.5f) << endl;
	c.process(array1, array2, arrayResult, 4);
	cout << "the result of sum is: ";
	for (int i = 0; i < 4; i++) {
		cout << arrayResult[i] << " ";
	}
	cout << endl;
	cout << "the result of sum is: " << c.process("Dora", "Fahed") << endl;
	cout << "the result of sum is: " << c.process(12, 1) << endl;



	return 0;
}