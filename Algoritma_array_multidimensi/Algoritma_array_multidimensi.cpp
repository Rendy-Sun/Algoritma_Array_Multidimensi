#include <iostream>
using namespace std;
int main()
{
	// Deklarasi kosong 2 baris x 3 kolom
	//int m[2][3];

	// Deklarasi + inisialisasi;
	/*int nilai[2][3] = {
		{10,20,30},
		{40,50,60}
	};

	int N = 2;
	int p = 3;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < p; j++)
		{
			cout << nilai[i][j] <<" ";
		}
		cout << endl;
	}*/
	int a[2][2] = {{1,2}, {3,4}};
	int b[2][2] = { {5,6}, {7,8} };
	int c[2][2];
	for (int i = 0; i < 2;i++)
	{
		for (int j = 0; j < 2; j++)
		{
			c[i][j] = a[i][j] + b[i][j];
			cout << c[i][j] << " ";
		}
		cout << endl;
	}
}
