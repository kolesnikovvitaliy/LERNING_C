#include <iostream>

namespace array_alg {
    typedef enum {
        sort_asc,
        sort_desc
    } TYPE_SORT;

    void swap_tmp(int* ar, int i, int j)
    {
            int tmp = 0;
            if (ar[i] < ar[j]) {
                tmp = ar[i];
                ar[i] = ar[j];
                ar[j] = tmp;
            }
     };

    void sorted_int(int* ar, size_t len_ar, TYPE_SORT type)
    {
        int i, j;
        i =  j = 0;

        for (i=0; i < len_ar; i++) {
            for (j=0; j < len_ar; j++) {
                if (!type) {
                    swap_tmp(ar, i, j);
                } else {
                    swap_tmp(ar, j, i);
                }
            }
        }
        return;
    };
};

int main()
{
    int array[20] = {0};
    int tmp, i;
    size_t len_ar;

    tmp = i = 0;
    len_ar = sizeof(array) / sizeof(*array);

    for (;(std::cin >> tmp) && i < len_ar; i++) {
        array[i] = tmp;
    }
    len_ar = i;

    array_alg::sorted_int(array, len_ar, array_alg::sort_desc);

    for (i=0; i < len_ar; i++) {
        std::cout << array[i] << " ";
    }

    std::cout << std::endl;
    return 0;
}
