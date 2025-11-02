#include <iostream>

using namespace std;

int main(){
	int a, b;
	cin >> a >> b;

	if(a < 0 || b < 0){
		cout << "Wprowadzono bledne dane!" << endl;
		return 0;
	}
	cout << a << " " << b << endl;
	return 0;
}
