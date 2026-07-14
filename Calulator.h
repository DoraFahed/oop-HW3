#pragma once
#include <iostream>
using namespace std;
class Calulator
{
public:
	int sum(int n1, int n2);
	int sum(int n1, int n2,int n3);
	float sum(float n1, float n2);
	float sum(float n1, float n2, float n3);
	float sum(float n1, int n2);
	float sum(int n1, float n2);
	int sub(int n1, int n2);
	int div(int n1, int n2);
	int multy(int n1, int n2);
	void process(int arr1[], int arr2[], int result[], int size);
	int process(int num1, int num2);
	string process(string s1, string s2);
	

};

