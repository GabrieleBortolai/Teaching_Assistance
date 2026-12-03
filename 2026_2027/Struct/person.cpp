#include <iostream>
#include <string>

using namespace std;

struct Person{

    string name;
    string surname;
    int birthYear;
};


int main(){

    Person me, you;

    me.name = "Gabriele";
    me.surname = "Rossi";

    you.name = "Mario";
    you.surname = "Rossi";

    cout << me.name << me.surname << endl;


    return 0;
}