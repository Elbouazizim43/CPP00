#include "PhoneBook.hpp"
#include "Contact.hpp"

int  PhoneBook::GetTC()
{
    return(tot_contact);
}
void PhoneBook::print_header()
{
    std::cout << "choice a command please"<< std::endl;
    std::cout << "ADD        SEARCH            EXIT"<<std::endl;
}
 void   PhoneBook::Add_contact(Contact new_contact)
 {
    n_contact[curr_contact] = new_contact;
    curr_contact = (curr_contact + 1) % 8;
    if (tot_contact < 8)
        tot_contact++;
    std::cout << "\nTHE CONTACT HAS BEEN ADDED SUCCESSFULLY\n" << std::endl;  
 }

void PhoneBook::Display_contact()
{   
    if (tot_contact == 0)
        {
            std::cout<< "the list contact is empty" <<std::endl;
            return;
        }
    std::cout << "|-------------------------------------------|" << std::endl;
    std::cout << "|   Index  |First Name| Last Name| Nickname |" << std::endl;
    std::cout << "|-------------------------------------------|" << std::endl;

    for (int i = 0; i < tot_contact; i++)
    {
        std::string fn = n_contact[i].GetFN();
        std::string ln = n_contact[i].GetLN();
        std::string nn = n_contact[i].GetNN();

        if (fn.length() > 10) fn = fn.substr(0, 9) + ".";
        if (ln.length() > 10) ln = ln.substr(0, 9) + ".";
        if (nn.length() > 10) nn = nn.substr(0, 9) + ".";

        std::cout 
            << "|" << std::setw(10) << std::left << i + 1
            << "|" << std::setw(10) << fn
            << "|" << std::setw(10) << ln
            << "|" << std::setw(10) << nn
            << "|" << std::endl;
    }

    std::cout << "|-------------------------------------------|" << std::endl;
}

void PhoneBook::Display_index()
{
    std::string s;
    int i =-1;

    while (true)
    {
        std::cout<< "select the index please between 1 & " << tot_contact <<std::endl;
        if (!std::getline(std::cin,s))
        {
            std::cout <<"have a good day"<<std::endl;
            exit(0);
        }
        if (s.empty())
            continue;
        if (s.size() == 1 && s[0] >= '1' && s[0] <='8')
        {
            i = s[0] - '0';
            if (i >= 1 && i <= tot_contact)
                break;
        }
        std::cout << "Invalid index" <<std::endl;
    }
    std::cout<< "  \nContact  " << i << " Information \n" <<std::endl;
    std::cout << "FirstName :" << n_contact[i -1].GetFN()<<std::endl;
    std::cout << "LastName :" << n_contact[i -1].GetLN()<<std::endl;
    std::cout << "NickName:" << n_contact[i -1].GetNN()<<std::endl;
    std::cout << "Phone number :" << n_contact[i -1].GetPN()<<std::endl;
    std::cout << "Darkest Secret :" << n_contact[i -1].GetDS()<<std::endl;

}



//  void PhoneBook::Display_contact(int t)
//  {
//     std::cout << "|   INDEX  |First Name| Last Name| NickName |" << std::endl;
//     for (int i = 0; i< t; i++)
//         {
//             std::string fn = n_contact[i].GetFN();
//             std::string ln  = n_contact[i].GetLN();
//             std::string nn  = n_contact[i].GetNN();
//             if (fn.length() > 10) fn = fn.substr(0,9) + ".";
//             if (ln.length() > 10) ln  = ln.substr(0,9) + ".";
//             if (nn.length() > 10) nn = nn.substr(0,9) + ".";
//         std::cout << std::setw(5) << i + 1 
//                   << std::setw(15) << fn 
//                   << std::setw(10) << ln
//                   << std::setw(15) << nn <<std::endl;
            
//         }
//  }