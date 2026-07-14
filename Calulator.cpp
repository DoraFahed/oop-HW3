#include "Calulator.h"

int Calulator::sum(int n1, int n2)
{
	return n1+n2;
}

int Calulator::sum(int n1, int n2, int n3)
{
	return n1+n2+n3;
}

float Calulator::sum(float n1, float n2)
{
	return n1+n2;
}

float Calulator::sum(float n1, float n2, float n3)
{
	return n1+n2+n3;
}

float Calulator::sum(float n1, int n2)
{
	return n1+n2;
}

float Calulator::sum(int n1, float n2)
{
	return n1+n2;
}

int Calulator::sub(int n1, int n2)
{
	return n1 - n2;
}

int Calulator::div(int n1, int n2)
{
	return n1/n2;
}

int Calulator::multy(int n1, int n2)
{
	return n1*n2;
}

void Calulator::process(int arr1[], int arr2[], int result[], int size)
{
	for (int i = 0; i < size; i++) {
		result[i] = arr1[i] + arr2[i];
	}
}

int Calulator::process(int num1, int num2)
{
	return num1 + num2;
}

string Calulator::process(string s1, string s2)
{
	return s1+s2;
}
