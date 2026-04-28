#include <iostream>
#include <list>
#include <string>
using namespace std;

class MenaxheriDetyrave {
private:
    list<string> detyrat;

    bool permbanFjaleKyce(const string& tekst, const string& fjaleKyce) {
       
        for (size_t i = 0; i + fjaleKyce.size() <= tekst.size(); i++) {
            bool gjetur = true;
            for (size_t j = 0; j < fjaleKyce.size(); j++) {
                if (tekst[i + j] != fjaleKyce[j]) {
                    gjetur = false;
                    break;
                }
            }
            if (gjetur) return true;
        }
        return false;
    }

public:
    
    void shtoDetyre(const string& detyra) {
        detyrat.push_back(detyra);
    }

    
    void hiqDetyre(const string& fjaleKyce) {
        for (auto it = detyrat.begin(); it != detyrat.end(); ) {
            if (permbanFjaleKyce(*it, fjaleKyce)) {
                it = detyrat.erase(it);
            }
            else {
                ++it;
            }
        }
    }

  
    void shfaqDetyrat() const {
        if (detyrat.empty()) {
            cout << "Nuk ka detyra ne liste." << endl;
        }
        else {
            cout << "Detyrat e mbetura:" << endl;
            for (const auto& d : detyrat) {
                cout << "- " << d << endl;
            }
        }
    }
};

int main() {
    MenaxheriDetyrave menaxher;
    int n;
    cout << "Shkruani numrin e detyrave: ";
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {
        string detyra;
        cout << "Shkruani detyren " << i + 1 << ": ";
        getline(cin, detyra);
        menaxher.shtoDetyre(detyra);
    }

    string fjaleKyce;
    cout << "Shkruani fjalen kyce per heqjen e detyrave: ";
    getline(cin, fjaleKyce);

    menaxher.hiqDetyre(fjaleKyce);
    menaxher.shfaqDetyrat();

    return 0;
}



