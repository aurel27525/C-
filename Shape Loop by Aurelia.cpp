#include <iostream>
using namespace std;
int main()
{
int input, selisih;
cout << "Masukkan angka: "; cin >> input;
for (int i = 0; i < input; i++) {
selisih=input-i+1;
for (int k = 0; k < selisih; k++)
{cout << " ";}
for (int j = 0; j < i; j++)
{cout <<" "<<"*";}
cout << endl;}

for (int i = input; i > 0; i--) {
selisih=input-i+1;
for (int k = 0; k < selisih; k++)
{cout << " ";}
for (int j = 0; j < i; j++)
{cout <<" "<<"*";}
cout << endl;}
return 0;
}
