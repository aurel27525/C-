#include <iostream>
#include <stdlib.h>
using namespace std;
int main ()
{
cout<<"+---------------------------------------------------+ \n";
cout<<"|              WELCOME TO INFORMATIKA               | \n";
cout<<"+---------------------------------------------------+ \n";

string nama;
string password;
cout<<" Masukkan nama                : ";cin>>nama;
cout<<" Masukkan password            : ";cin>>password;
if(nama=="Aurelia" && password=="Aurel123")
   {
    cout<<"Welcome back Hyung \n";
    cout<<"Besok Sekolah \n";
   }
else
   {
    cout<<"Kamu bukan Aurel \n";
    cout<<"Besok mapel inggris \n";
    }
cout<<"+---------------------------------------------------+ \n";
cout<<"|           Menghitung Persegi Panjang              | \n";
cout<<"+---------------------------------------------------+ \n";
float panjang, lebar, keliling, luas;
cout<<" Masukkan panjang             : ";cin >>panjang;
cout<<" Masukkan lebar               : ";cin >>lebar;
keliling=2*(panjang+lebar);
luas=panjang*lebar;
cout<<" Keliling                     : ";cout<< keliling << " Cm \n";
cout<<" Luas                         : ";cout<< luas << " Cm2    \n";
return 0;
}
