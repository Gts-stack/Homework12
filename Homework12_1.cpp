#include <iostream>
#include <fstream>

int main(int argc, char** argv)
{
    std::ifstream fin ("in.txt");
    std::string s;

    if (fin. is_open())
    {
        while (!(fin >> s). eof())
        {
            std::cout << s << std::endl;
        }
    }
    else
    {
        std::cout << "Не получилось открыть файл!" << std::endl;
    }

    fin.close();

return 0;
}