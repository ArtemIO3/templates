#include <iostream>
using namespace std;

//void Sum(int a, int b)
//{
//	cout << a << "+" << b << "=" << a + b << endl;
//}
//
//void Sum(double a, double b)
//{
//	cout << a << "+" << b << "=" << a + b << endl;
//}
//void Sum(char a, char b)
//{
//	cout << a << "+" << b << "=" << a + b << endl;
//}

template<class T>
void Sum(T a, T b)
{
	cout << a << "+" << b << "=" << a + b << endl;
}
template<class T>
void Minus(T a, T b)
{
	cout << a << "-" << b << "=" << a - b << endl;
}
template<class T>
void Multiply(T a, T b)
{
	if (b == 0)
	{
		cout << "error";
	}
		cout << a << "*" << b << "=" << a * b << endl;
}
template<class T>
void Divide(T a, T b)
{
	cout << a << "/" << b << "=" << a / b << endl;
}
int main()
{
	Sum(1, 2);
	Sum(1.5, 2.7);
	Sum('a', 'b'); // 97 +98 ascii code 
	Minus(1, 2);
	Minus(1.5, 2.7);
	Minus('a', 'b');
	Multiply(1, 2);
	Multiply(1.5, 2.7);
	Multiply('a', 'b');
	Divide(1, 2);
	Divide(1.5, 2.7);
	Divide('a', 'b');
}