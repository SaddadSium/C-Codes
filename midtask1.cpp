#include<iostream>
#include<string>

using namespace std;

int main()
{
    string n;
    bool valid = true;
    string key[] = {"int", "float", "char", "double", "static", "public"};
    cout << "Enter Variable Name: " << endl;
    cin >> n;

    if (n[0] >= '0' && n[0] <= '9') {
        valid = false;
    }

    for (int i = 0; i < 6; i++) {
        if (n == key[i]) {
            valid = false;
            break;
        }
    }

    for (int i = 0; i < n.length(); i++) {
        char ch = n[i];
        if (!((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9') || ch == '_' || ch == '$'))
        {
            valid = false;
            break;
        }
    }
    if (valid) {
        cout << "Valid!" << endl;
    } else {
        cout << "Invalid!" << endl;
    }

    return 0;
}
