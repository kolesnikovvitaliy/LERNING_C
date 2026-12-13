#include <iostream>

enum {max_size_name=50};

typedef struct {
        unsigned int id;
        char name[max_size_name];
        double weight;
        unsigned int price;
} THING;

int input_name(char*);

//##################################################
int main()
{
    THING box;

    std::cin >> box.id;
    input_name(box.name);
    std::cin >> box.weight >> box.price;

    std::cout << box.name << " " << box.id << ": ";
    std::cout << box.weight << ", " << box.price << std::endl;

    return 0;
}
//####################################################
//------------------------------------------------
int
input_name(char* name)
{
    char temp_ch = 0;
    short count = 0U;
    char* ptr_name = name;

    if (std::cin >> temp_ch) {
        *ptr_name = temp_ch;
        ptr_name++;
        count++;
    }

    while ((std::cin.get(temp_ch)) &&
           temp_ch != ' ' &&
           temp_ch != '\n' &&
           (count < max_size_name-1)) {

        *ptr_name = temp_ch;

        count++;
        ptr_name++;
    }

    *ptr_name = '\0';

    return 0;
}
//---------------------------------------------------
