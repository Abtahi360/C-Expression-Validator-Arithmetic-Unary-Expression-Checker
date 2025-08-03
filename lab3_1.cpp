/*
1. Create a function using C++ program which will check if an expression which has at most 2 operators on the right side is valid or invalid.
Example: A = X+Y/ Z is a valid expression; on the other hand, A+B=X+Y and A=XY+Z are invalid expressions.
2. Create another function in the same program which will check whether the following expressions are valid or invalid.
Example: X++ (Valid), ++X (Valid), X--(Valid), --X(valid), ---X(invalid), +X- (invalid)
*/


#include <iostream>
using namespace std;
int countOpt(char e1[]) {
    int count = 0;
    for (int i = 0; e1[i] != '\0'; i++) {
        if (e1[i] == '+' || e1[i] == '-' || e1[i] == '*' || e1[i] == '/')
            count++;
    }
    return count;
}
void spaceR(char str[]) {
    int i = 0, j = 0;
    while (str[i]) {
        if (str[i] != ' ') {
            str[j++] = str[i];
        }
        i++;
    }
    str[j] = '\0';
}
bool smallCapital (char ch) {
    return (ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z');
}
bool valid(char var[]) {
    return (var[0] != '\0' && var[1] == '\0' && smallCapital (var[0]));
}
bool split(char e1[], char l[], char r[]) {
    int i = 0, j = 0;
    bool fd = false;
    while (e1[i] != '\0') {
        if (e1[i] == '=') {
            fd = true;
            l[j] = '\0';
            j = 0;
            i++;
            continue;
        }
        else if (!fd)
            l[j++]=e1[i];
        else
            r[j++]=e1[i];
        i++;
    }

    r[j] = '\0';
    return fd;
}
bool inValid(char e1[]) {
    for (int i=0; e1[i+1] != '\0'; i++) {
        if (smallCapital(e1[i])&&smallCapital (e1[i+1]))
            return true;
    }
    return false;
}
bool validE(char e1[]) {
    spaceR(e1);
    char l[100], r[100];
    if (!split(e1, l, r))
        return false;
    else if (!valid(l))
        return false;
    else if (countOpt(r) > 2)
        return false;
    else if (inValid(r))
        return false;
    return true;
}
bool unaryExp(char e1[]) {
    spaceR(e1);
    int len = 0;
    while (e1[len] != '\0') len++;
    if(len!= 3)
        return false;
    else if((e1[0]=='+'&&e1[1]=='+'||e1[0]=='-'&&e1[1]=='-')&&smallCapital(e1[2]))
        return true;
    else if(smallCapital(e1[0])&&((e1[1]=='+'&&e1[2]=='+')||(e1[1]=='-'&&e1[2]=='-')))
        return true;
    return false;
}

int main() {
    char e1[200];
    cout<<"Enter an arithmetic expression: ";
    cin.getline(e1, 200);
    if (validE(e1))
        cout<<"Valid arithmetic expression."<<endl;
    else
        cout<<"Invalid arithmetic expression."<<endl;

    cout<<"\n------------------------------------------------------\n";
    char unaryExpr[20];
    cout<<"\nEnter a unary expression: ";
    cin.getline(unaryExpr, 20);
    if(unaryExp(unaryExpr))
        cout<<"Valid unary expression."<<endl;
    else
        cout<<"Invalid unary expression."<<endl;
    return 0;
}
