#ifndef CONTACT_HPP
#define CONTACT_HPP
// using namespace std:
#include<iostream>
#include<cstdlib>

class Contact {
    private:
    std::string Firstname;
    std::string Lastname;
    std::string Nickname;
    std::string phone_number;
    std::string darkest_secret;
    
    public:
    
    void SetContact(void);

    std::string GetFN();
    std::string GetLN();
    std::string GetNN();
    std::string GetPN();
    std::string GetDS();

};
#endif