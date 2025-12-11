#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP
#include"Contact.hpp"
#include<iomanip>


class PhoneBook {
    private:
        Contact n_contact[8];
        int curr_contact;
        int tot_contact;
    public:
        PhoneBook()
        {
            curr_contact = 0;
            tot_contact = 0;
        }
        void Add_contact(Contact new_contact);
        void print_header();
        void Display_contact();
        void Display_index();
        int GetTC();


};

#endif