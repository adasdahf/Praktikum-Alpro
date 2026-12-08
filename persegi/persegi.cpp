#include <iostream> 
#include <math.h>
#include <cstdlib>

using namespace std;

int main() {
    int panjang;
    int lebar;

    cout << "Masukan panjang untuk persegi : ";
	cin >> panjang;
	
	cout << "Masukan besar lebar untuk persegi : ";
	
	cin >> lebar;
	
	int luas_persegi = panjang * lebar;
	
	cout << "Luas persegi A adalah = " << luas_persegi << endl;

    system("PAUSE");
    return EXIT_SUCCESS;
}