#include <iostream>

void printing(std::string** arr)
{
    std::cout << arr[1][1];
}

int main()
{
    std::string array[2][2] = {{"fergus", "Hunt"}, {"euan", "Hunt"}};

    printing(array);

    return 0;
}