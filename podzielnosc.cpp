#include <iostream>

using namespace std;

int nwd(int a, int b){
	int pom;
	while(b != 0){
		pom = b;
		b = a%b;
		a = pom;
	}
	return a;
}

int main(){
	int a, b;
	cin >> a >> b;

	if(a < 0 || b < 0){
		cout << "Wprowadzono bledne dane!" << endl;
		return 0;
	}
	cout << a << " " << b << endl;
	cout << "nwd(" << a << ", " << b << ") = " << nwd(a, b) << endl;
	return 0;
}
