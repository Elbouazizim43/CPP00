#include "PhoneBook.hpp"

int main (void)
{
    PhoneBook phone_book;
    Contact contact;
    std::string cmd;
    

    while (true)
    {
        phone_book.print_header();
        std::getline(std::cin, cmd);
        cmd.erase(0, cmd.find_first_not_of(" \t\n\r\f\v"));
        cmd.erase(cmd.find_last_not_of(" \t\n\r\f\v") + 1);
        if (cmd == "ADD")
        {
            contact.SetContact();
            phone_book.Add_contact(contact);
        }
        else if (cmd == "SEARCH")
        {
            phone_book.Display_contact();
            if (phone_book.GetTC() > 0)
                phone_book.Display_index();
        }
        else if (cmd == "EXIT")
        {
            std::cout <<"have a nice day "<<std::endl;
            break;
        }
        else 
            std::cout<< "unknown command"<<std::endl;
        
    }
    return 0;
}