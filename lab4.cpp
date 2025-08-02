#include<iostream>

using namespace std;

bool isKeyword(string w) {
    string key[] = {
        "int", "float", "double", "char", "return", "while", "for", "void"
        };
    for (string k:key) {
        if (w==k)
            return true;
    }
    return false;
}

bool isValidIdentifier(string w) {
    if (!(isalpha(w[0]) || w[0] == '_'))
        return false;
    for (int i = 1; i < w.length(); i++) {
        if (!(isalnum(w[i]) || w[i] == '_'))
            return false;
    }
    return true;
}

bool isNumber(string w) {
    int dt = 0;
    for (char c:w) {
        if (isdigit(c)) continue;
        else if (c=='.' && dt==0)dt++;
        else return false;
    }
    return true;
}

bool isOperator(string w) {
    string operators[] = {
        "+", "-", "*", "/", "=", "==", "!=", "<"
    };
    for (string op : operators) {
        if (w==op)
            return true;
    }
    return false;
}


int main()
{
    string w;
    cout<<"Enter a sentence : "<<endl;

    while (cin >> w) {
        if (isKeyword(w))
            cout <<w<< " = Keyword"<<endl;
        else if (isOperator(w))
            cout <<w<< " = Operator"<<endl;
        else if (isNumber(w))
            cout <<w<< " = Number"<<endl;
        else if (isValidIdentifier(w))
            cout <<w<< " = Valid Identifier"<<endl;
        else
            cout <<w<< " = Invalid Identifier"<<endl;
    }
    return 0;
}
