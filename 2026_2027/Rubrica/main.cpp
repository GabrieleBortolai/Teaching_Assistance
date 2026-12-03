#include <vector>
#include <string>
#include <iostream>
#include "phoneBook.h"

using namespace std;

int main(){

    phoneBook namePhoneBook;

    // push_contact_in_phoneBook(namePhoneBook, "gaetano", "gaetano", "3333");
    // print_phoneBook(namePhoneBook);

    read_phoneBook_from_file(namePhoneBook, "prova.txt");
    // print_phoneBook(namePhoneBook);
    // write_phoneBook_to_file(namePhoneBook, "prova_copy.txt");

    sort_phoneBook_by_surnames(namePhoneBook);



    print_phoneBook(namePhoneBook);

    return 0;
}