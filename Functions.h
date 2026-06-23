#ifndef Functions_H
#define Functions_H

#include <list>

namespace MyFunc {

    void dfs(int** arr, int size, int v, int* visited, std::list<int> & order);

    void top_sort(int** arr, int size, std::list<int> & order);

    void output(int** arr, int size);

}

#endif