#include<iostream>
using namespace std;
#include<unordered_map>

int main() {

	unordered_map<string, int> nota;
	string emri;
	int n;
	for (int i = 0;i < 5;i++) {
		cout << "jep emrin e studentit";
		cin >> emri;
		cout << "jep noten";
		cin >> n;
		nota[emri] = n;
	}
	cout << "jep emrin e studentit";
	cin >> emri;
	if (nota[emri] == 0) {
		cout << "nuk ekziston";
	}
	else
	{
		cout << "nota" << nota[emri];
	}



	return 0;
}