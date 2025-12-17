#include <iostream>
#include <fstream>

int main(int argc, char** argv)
{
    std::ifstream fin ("in1.txt");
    int size_arr = 0;

    fin >> size_arr;

    if (fin. is_open())
    {
        int* arr = new int[size_arr];
        for(int i = 0; i < size_arr; i++)
        {
            fin >> arr[i];
        }   
        for(int i = size_arr - 1; i >= 0; i--)
        {
            std::cout << arr[i] << " ";
        }    
       std::cout << std::endl; 
       fin.close();
       delete[] arr;
    }
    else
    {
        std::cout << "Не получилось открыть файл!" << std::endl;
    }

return 0;
}