#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <exception>

class Span
{
    private:
        unsigned int _n;
        std::vector<int> _numbers;
    public:
    Span();
    Span(unsigned int n);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();
    void addNumber(int num);
    unsigned int shortestSpan() const;
    unsigned int longestSpan() const;
    class FullException : public std::exception 
    {
        public:
        virtual const char *what() const throw();
    };
    class TooShortException : public std::exception
    {
        public: 
        virtual const char *what() const throw();
    };
};

#endif
