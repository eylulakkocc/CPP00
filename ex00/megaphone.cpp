#include <iostream>
#include <cctype>

int main(int argc, char **argv)
{
    int i = 0;
    int j;

    if (argc == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
    }
    else
    {
        while(argv[++i])
        {
            j = 0;
            while(argv[i][j])
            {
                std::cout << (char)std::toupper(argv[i][j]);
                j++;
            }
            if (i != argc - 1)
                std::cout << " ";
        }
    }
    return (0);
}