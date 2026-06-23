#include <math.h>
#include <iostream>
#include "Functions.h"

namespace MyFunc {

    void dfs(int** arr, int size, int v, int* visited, std::list<int> & order) {
        visited[v] = 1;
        for (int i = 0; i < size; ++i) {
            if (arr[v][i] == 1 && visited[i] == 0) { // Если есть ребро и вершина не посещена
                dfs(arr, size, i, visited, order);
            }
        }
        order.push_front(v+1);                
    }

    void top_sort(int** arr, int size, std::list<int> & order) {
        int * visited = new int[size]{};
        for(int i = 0; i < size; ++i) {
            if(visited[i] == 0) {
                dfs(arr, size, i, visited, order);
            }
        }
        delete[] visited;
    }

    void output(int** arr, int size) {
        for (int i = 0; i < size; ++i) {
            std::cout << i + 1 << ": ";
            
            bool lExistEdge = false;
            for (int j = 0; j < size; ++j) {
                if (arr[i][j] == 1) {
                    if (lExistEdge) {
                        std::cout << " ";
                    }
                    std::cout << j + 1;
                    lExistEdge = true;
                }
            }
            
            if (!lExistEdge) {
                std::cout << "no";
            }
            std::cout << std::endl;
        }
    }

}