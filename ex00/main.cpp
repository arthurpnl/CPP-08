#include "easyfind.hpp"
#include <vector>
#include <list>
#include <iostream>

int main(void)
{
    std::cout << "===== VECTOR TESTS 1 =====" << std::endl;
    std::vector<int> v;

    v.push_back(1);
    v.push_back(2);
    v.push_back(42);
    try
    {
        std::vector<int>::iterator i = easyfind(v, 42);
        std::cout << "Value successfully found : " << *i << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Value not found in the container !" << std::endl;
    }

    std::cout << "===== VECTOR TESTS 2 =====" << std::endl;
    std::vector<int> v2;
    v2.push_back(1);
    v2.push_back(2);
    v2.push_back(43);
    try
    {
        std::vector<int>::iterator i2 = easyfind(v2, 42);
        std::cout << "Value successfully found : " << *i2 << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Value not found in the container !" << std::endl;
    }

    std::cout << "===== LIST TEST =====" << std::endl;
    std::list<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(42);
    try
    {
        std::list<int>::iterator it3 = easyfind(l, 42);
        std::cout << "Value successfully found : " << *it3 << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Value not found in the list !" << std::endl;
    }
    return (0);
}