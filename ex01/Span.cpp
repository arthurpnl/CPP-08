#include "Span.hpp"
#include <algorithm>

Span::Span() : _n(0), _numbers()
{
}

Span::Span(unsigned int n) : _n(n), _numbers()
{
}

Span::Span(const Span &other) : _n(other._n), _numbers(other._numbers)
{
}

Span &Span::operator=(const Span &other)
{
    if (this != &other)
    {
        this->_n = other._n;
        this->_numbers = other._numbers;
    }
    return (*this);
}

Span::~Span()
{
}

const char *Span::FullException::what() const throw()
{
    return ("Span is full !");
}

const char *Span::TooShortException::what() const throw()
{
    return ("Span don't have enough numbers to compare !");
}

void Span::addNumber(int num)
{
    if (this->_numbers.size() < this->_n)
        this->_numbers.push_back(num);
    else
        throw(FullException());
}

unsigned int Span::longestSpan() const
{
    if (this->_numbers.size() < 2)
        throw(TooShortException());

    std::vector<int>::const_iterator itMax = std::max_element(this->_numbers.begin(), this->_numbers.end());
    long max = *itMax;
    std::vector<int>::const_iterator itMin = std::min_element(this->_numbers.begin(), this->_numbers.end());
    long min = *itMin;
    return (static_cast<unsigned int>(max - min));
}

unsigned int Span::shortestSpan() const
{
    if (this->_numbers.size() < 2)
        throw (TooShortException());

    std::vector<int> sorted = this->_numbers;
    std::sort(sorted.begin(), sorted.end());
    size_t i = 0;
    long shortest = -1;
    
    while (i < sorted.size() - 1)
    {
        long gap = static_cast<long>(sorted[i + 1]) - static_cast<long>(sorted[i]);

        if (shortest == -1 || gap < shortest)
          shortest = gap;
        i++;
    }
    return (static_cast<unsigned int>(shortest));
}