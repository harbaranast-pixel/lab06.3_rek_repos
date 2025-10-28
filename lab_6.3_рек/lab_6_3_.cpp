#include <iostream>
#include <iomanip>
#include <ctime>

using namespace std;

int Sum(int* a, const int size);
template <typename T>
T Sum(T* a, const int size);

void Input(int* a, const int size, int i) 
{
	cout << "a[" << i << "] = ";
	cin >> a[i];

	if (i < size-1)
		Input(a, size, i + 1);
	else 
		cout << endl;
}

void Print(int* a, const int size, int i)
{
	if (i >= size) {
		cout << endl;
		return;
	}

	cout << setw(4) << a[i];

		Print(a, size, i + 1);
}

int Sum(int* a, const int size, int i)
{
	if (i >= size)
		return 0;

	int S = 0;
		if (a[i] % 2 == 0)
			S = a[i];

			return S + Sum(a, size, i + 1);
}

template <typename T>
T Sum(T* a, const int size, int i)
{
	if (i >= size)
		return T();

	T S = 0;

	if (a[i] % 2 == 0)
		S = a[i];

		return S + Sum(a, size, i + 1);
}

int main()
{
	const int n = 10;
	int a[n];

	Input(a, n, 0);

	Print(a, n,0);

	cout << endl;

	int s1 = Sum(a, n, 0);
	cout << "Sum(a, n)= " << s1 << endl;

	int s2 = Sum<int>(a, n,0);
	cout << "Sum<int>(a, n)= " << s2 << endl;

	return 0;
}
