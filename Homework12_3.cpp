#include <iostream>
#include <fstream>

int main(int argc, char** argv)
{
    std::ofstream fout ("out.txt");
    int size_arr = 0;

    std::cout << "Введите размер массива: ";
    std::cin >> size_arr;
    
    int* arr = new int[size_arr];

    for(int i = 0; i < size_arr; i++)
        {
            std::cout << "arr[" << i << "] = ";
            std::cin >> arr[i];
        }
    
        fout << size_arr << std::endl; 
        
    for(int i = size_arr - 1; i >= 0; i--)
        {
            fout << arr[i] << " ";
        }    
    
     fout.close();
     delete[] arr;

return 0;
}