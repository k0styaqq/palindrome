
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
#include <string>
using namespace std;






int main() {
    setlocale(LC_ALL, ".UTF-8");
    cout << "привет" << endl;
    cout << "введите строку" << endl;
   

    char str[100];
    cin.getline(str, 100);
    for (int i = 0;i < 100;i++) {
        if (str[i] != '\0') {
            cout << str[i];
        }
        else
            break;
    }
    cout << endl;
    bool pal=true;
    int l = 0, r = strlen(str)-1;
    while (l < r) {
        if (isalpha(str[l]) == 0) {
            l++;
            continue;
        }
        if (isalpha(str[r]) == 0) {
            r--;
            continue;
        }
        if (tolower(str[l]) == tolower(str[r])) {
            pal=true;
            l += 1;
            r -= 1;
        }
        
        else {
            pal = false;
            break;
        }
    }
    if (pal == true) {
        cout << "yes";
 }
    else
        cout<<"no";


 















    return 0;
}