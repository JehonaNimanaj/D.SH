#include<iostream>
using namespace std;
#include<list>



//Të definohet klasa MenaxheriDetyrave që përmban një listë të lidhur të strings.
//Të implementohet metoda shtoDetyre(const string& detyra) për shtimin e detyrave në fund të listës.

//b.Të implementohet metoda hiqDetyre(const string& fjaleKyce) për heqjen e detyrave që përmbajnë fjalen kyçe të dhënë,
//dhe shfaqDetyrat() për të printuar të gjitha detyrat në listë.

//c.Në main(), të krijohet një instancë e MenaxheriDetyrave, të lexohet numri i detyrave dhe të shtohen përmes metodës shtoDetyre.
//Pas shtimit, të kërkohet një fjale kyçe për heqjen e detyrave përkatëse dhe të shfaqen detyrat e mbetura.


class MenaxheriDetyrave {
public:
	list<string> l1;

	void shtoDetyre(const string& detyra) {
		l1.push_back(detyra);
	}
	void hiqDetyre(const string& fjaleKyce) {
		for (auto it = l1.begin();it != l1.end();it++) {
			if (*it == fjaleKyce) {
				l1.erase(it);
			}
		}
	}
	void shfaqDetyrat() {
		for (auto it = l1.begin();it != l1.end();it++) {
			cout << *it;
		}
	}
	
};

int main() {
	int n;
	MenaxheriDetyrave m;
	cout << "jep nr e detyrave";
	cin >> n;
	string detyra;
	for (int i = 0;i < n;i++) {
		m.shtoDetyre(detyra);
	}
	string fjaleKyce;
	cout << "shkruani fjalen per heqje";
	cin >> fjaleKyce;
	m.hiqDetyre(fjaleKyce);
	m.shfaqDetyrat();

	return 0;

}