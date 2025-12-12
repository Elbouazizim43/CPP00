#include "Contact.hpp"

std::string Contact::GetFN()
{
    return Firstname; 
}
std::string Contact::GetLN()
{
    return Lastname;
}
std::string Contact::GetNN()
{
    return Nickname;
}
std::string Contact::GetPN()
{
    return phone_number;
}
std::string Contact::GetDS()
{
    return darkest_secret;
}

void Contact::SetContact(void)
{
    std::string input ;
    int i = 0;

    while (true)
    {
        std::cout << "First name :" ;
        if (!std::getline (std::cin,input))
        {
            std::cout << "have a good Day"<< std::endl;
            exit(0);
        }
        input.erase(0,input.find_first_not_of(" \t\n\r\f\v"));
        input.erase(input.find_last_not_of(" \t\n\r\f\v") +1);
        if (input.empty())
        {
            std::cout<< "first name connot be empty " <<std::endl;
            continue;
        }

        bool flag = false;
        i = 0;
        while (input[i])
            {
                if (std::isdigit(input[i]))
                    {
                        std::cout << "first name contain just alphabetical "<< std::endl;
                        flag = true;
                        break;
                    }
                if (!std::isprint(input[i]))
                    {
                        std::cout <<"first name contain just printble caracters"<< std::endl;
                        flag = true;
                        break;
                    }
                if (input[i] == ' ' && input[i + 1] == '\0')
                    {
                        std::cout << "space only not working " << std::endl;
                        flag = true ;
                        break;
                    }
                    i++;
            }
        if (flag)
            continue;
        Firstname = input;
            break;
    }


    while (true)
    {
        std::cout << "Last name :" ;
        if (!std::getline (std::cin,input))
        {
            std::cout << "have a good Day"<< std::endl;
            exit(0);
        }
        input.erase(0,input.find_first_not_of(" \t\n\r\f\v"));
        input.erase(input.find_last_not_of(" \t\n\r\f\v") +1);
        if (input.empty())
        {
            std::cout<< "last name connot be empty " <<std::endl;
            continue;
        }

        bool flag = false;
        i = 0;
        while (input[i])
            {
                if (std::isdigit(input[i]))
                    {
                        std::cout << "last name contain just alphabetical "<< std::endl;
                        flag = true;
                        break;
                    }
                if (!std::isprint(input[i]))
                    {
                        std::cout <<"last name contain just printble caracters"<< std::endl;
                        flag = true;
                        break;
                    }
                if (input[i] == ' ' && input[i+1] == '\0')
                    {
                        std::cout << "space only not working " << std::endl;
                        flag = true ; 
                        break;
                    }
                    i++;
            }
        if (flag)
            continue;
        Lastname = input;
            break;
    }


    while (true)
    {
        std::cout << "Nick name :" ;
        if (!std::getline (std::cin,input))
        {
            std::cout << "have a good Day"<< std::endl;
            exit(0);
        }
        input.erase(0,input.find_first_not_of(" \t\n\r\f\v"));
        input.erase(input.find_last_not_of(" \t\n\r\f\v") +1);
        if (input.empty())
        {
            std::cout<< "Nickname connot be empty " <<std::endl;
            continue;
        }

        bool flag = false;
        i = 0;
        while (input[i])
            {
                if (std::isdigit(input[i]))
                    {
                        std::cout << "Nickname  contain just alphabetical "<< std::endl;
                        flag = true;
                        break;
                    }
                if (!std::isprint(input[i]))
                    {
                        std::cout <<"Nickname contain just printble caracters"<< std::endl;
                        flag = true;
                        break;
                    }
                if (input[i] == ' '  && input[i+1] == '\0')
                    {
                        std::cout << "space only not working " << std::endl;
                        flag = true ;
                        break;
                    }
                    i++;
            }
        if (flag)
            continue;
        Nickname = input;
            break;
    }


    while (true)
    {
        std::cout << "phone number :" ;
        if (!std::getline (std::cin,input))
        {
            std::cout << "have a good Day"<< std::endl;
            exit(0);
        }
        input.erase(0,input.find_first_not_of(" \t\n\r\f\v"));
        input.erase(input.find_last_not_of(" \t\n\r\f\v") +1);
        if (input.empty())
        {
            std::cout<< "phone number  connot be empty " <<std::endl;
            continue;
        }

        bool flag = false;
        i = 0;
        while (input[i])
            {
                if (std::isalpha(input[i]))
                    {
                        std::cout << " phone number  contain just numeric"<< std::endl;
                        flag = true;
                        break;
                    }
                if (!std::isprint(input[i]))
                    {
                        std::cout <<"phone number  contain just printble caracters"<< std::endl;
                        flag = true;
                        break;
                    }
                if (input[i] == ' '  && input[i+1] == '\0')
                    {
                        std::cout << "space only not working " << std::endl;
                        flag = true ;
                        break;
                    }
                    i++;
            }
        if (flag)
            continue;
        phone_number = input;
        std::cout <<"wssup" << std::endl;
            break;
    }

    while (true)
    {
        std::cout << "Darkest secret :" ;
        if (!std::getline (std::cin,input))
        {
            std::cout << "have a good Day"<< std::endl;
            exit(0);
        }
        input.erase(0,input.find_first_not_of(" \t\n\r\f\v"));
        input.erase(input.find_last_not_of(" \t\n\r\f\v") +1);
        if (input.empty())
        {
            std::cout<< "Darkest secret connot be empty " <<std::endl;
            continue;
        }

        bool flag = false;
        i = 0;
        while (input[i])
            {
                if (!std::isprint(input[i]))
                    {
                        std::cout <<"Darkest secret contain just printble caracters"<< std::endl;
                        flag = true;
                        break;
                    }
                if (input[i] == ' '  && input[i+1] == '\0')
                    {
                        std::cout << "space only not working " << std::endl;
                        flag = true ;
                        break;
                    }
                    i++;
            }
        if (flag)
            continue;
        darkest_secret = input;
            break;
    }
}



