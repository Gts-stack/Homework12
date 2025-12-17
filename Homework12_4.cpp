#include <iostream>
#include <fstream>

int main(int argc, char** argv)
{
    std::ifstream fin ("in3.txt");
    
    if (fin. is_open())
    {
        int rows = 0, cols = 0;

        fin >> rows >> cols;

        int** arr = new int*[rows];

        for (int i = 0; i < rows; i++)
        {
            arr[i] = new int[cols];
        }

        for (int i = 0; i < rows; i++)
        {
            for ( int j = 0; j < cols; j++)
            {
                fin >> arr[i][j];
            }
        }

        for (int i = 0; i < rows; i++)
        {
            for (int j = cols - 1; j >= 0; j--)
            {
                std::cout << arr[i][j] << " ";
            }
        std::cout << std::endl;
        }

        fin.close();

        for (int i = 0; i < rows; i++)
        {
            delete[] arr[i];
        } 
        delete[] arr;
    }
    else
    {
        std::cout << "Не получилось открыть файл!" << std::endl;
    }
return 0;
}