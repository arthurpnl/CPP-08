#include "Span.hpp"
#include <iostream>
#include <ctime>
#include <cstdlib>

int main()
{
    std::srand(time(NULL));
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    Span bigsp = Span(10000);
    std::vector<int> big;
    int i = 0;
    while (i < 10000)
    {
        big.push_back(std::rand());
        i++;
    }
    bigsp.addRange(big.begin(), big.end());
    std::cout << bigsp.shortestSpan() << std::endl;
    std::cout << bigsp.longestSpan() << std::endl;

    try
    {
        sp.addNumber(42);
    }
    catch (std::exception &e)
    {
        std::cout << "Full span : " << e.what() << std::endl;
    }

    Span one = Span(3);
    one.addNumber(1);
    try
    {
        std::cout << one.shortestSpan() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "One number : " << e.what() << std::endl;
    }

    Span small = Span(3);
    try
    {
        small.addRange(big.begin(), big.end());
    }
    catch (std::exception &e)
    {
        std::cout << "Range too big : " << e.what() << std::endl;
    }

    return 0;
}
