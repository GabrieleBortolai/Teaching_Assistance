#include <vector>
#include <string>
#include <iostream>
#include <fstream>
// #include <sstream>
#include <algorithm>

#include "phoneBook.h"

using namespace std;

void push_contact_in_phoneBook(phoneBook &B, const string &surname, const string &name, const string &number){

    B.push_back({surname, name, number});
}

void print_phoneBook(const phoneBook &B){

    for(int i=0; i<B.size(); i++){

        cout << " " << B[i].name << " " << B[i].surname << " " << B[i].phoneNumber << endl;
    }
}

void read_phoneBook_from_file(phoneBook &B, const string &fileName){
    string name, surname, phone;
    ifstream ifile(fileName);

    if(!ifile){
        cout << " Errore file" << endl;
        exit(1);
    }

    int N;
    ifile >> N;


    while(!ifile.eof()){

        ifile >> name >> surname >> phone;
        
        B.push_back({surname, name, phone});
    }

}

void write_phoneBook_to_file(const phoneBook &B, const string &fileName){
    ofstream ofile(fileName);

    for(int i=0; i<B.size(); i++){

        ofile << " " << B[i].name << " " << B[i].surname << " " << B[i].phoneNumber << endl;
    }


}

void sort_phoneBook_by_surnames(phoneBook &B) {
    sort(B.begin(), B.end(), [](const contact &a, const contact &b) {
        return a.surname < b.surname;
    });
}

bool find_phoneBook_contact_by_surname(const phoneBook &B, const string &s, size_t &pos){}