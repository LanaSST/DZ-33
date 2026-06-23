#include <iostream>
#include <fstream>
#include <string>

#include "Functions.h"

int main()
{
    std::ifstream ifile{"../input.txt"};

    int ** arr{nullptr};
    int size{};

    if(ifile.is_open())
    {
        std::string data{};
        if(ifile >> data) 
        {
            size = std::stoi(data);
            if(size > 0) {
                arr = new int*[size];
                int point{};
                for(int i{}; i < size; ++i) {
                    arr[i] = new int[size];
                    for(int j{}; j < size; ++j)
                    {
                        ifile >> point;
                        arr[i][j] = point;
                    }
                }
            }
        }
        ifile.close();

        std::cout << "Input matrix(" << size << "x" << size << "):\n";
        for(int i{}; i < size; ++i) {
            for(int j{}; j < size; ++j) {
                std::cout << arr[i][j] << " ";
            }
            std::cout << std::endl;
        }

        std::cout << "\n1) Output: " << std::endl;
        MyFunc::output(arr, size);

        std::list<int> order;
        MyFunc::top_sort(arr, size, order);
        std::cout << "\n2) Topological order of vertices: ";
        for(const auto & it: order) {
            std::cout << it << " ";
        }

        for(int i{}; i < size; ++i)
            delete[] arr[i];
        delete[] arr; 
    }
    else {
        std::cout << "file input.txt is not readed" << std::endl;
    }  

    std::cin.get();
    return 0; 
}