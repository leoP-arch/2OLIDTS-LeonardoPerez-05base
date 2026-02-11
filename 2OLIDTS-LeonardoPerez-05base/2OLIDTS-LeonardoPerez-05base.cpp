#include <iostream>
#include <vector>

using namespace std;

int main() {
	vector<string>aves = { "Loro gris", "paloma de diamante", "Coctel"};
	cout << "los valores del vector antes de insertar \n";
	for (int i = 0; i < aves.size(); i++) {
		cout << aves[i] << endl;
	}
	cout << "\n";
	aves.push_back("Mayna");
	aves.push_back("periquitos");
	aves.push_back("cacatua");
	cout << "los valores del vector despues de insertar \n";
	for (int i= 0; i < aves.size(); i++) {
		cout << aves[i] << endl;
	}
	cout << "\n";
	return 0;
}