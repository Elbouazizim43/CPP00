
#include<iostream>

int main (int ac, char **av)
{
    if (ac == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return 1;
    }
    for (int i = 1 ; i < ac; i++)
    {
        std::string argv = av[i];
        for (int j = 0; j < (int)argv.length() ; j++)
        {
            std::cout << (char)std::toupper(argv[j]);
        }
    }
    std::cout << "\n";
    return 0;
}