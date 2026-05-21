#include <iostream>
#include <vector>
#include <string>


template<typename T>
T square(const T& x) 
{
    return x * x;
}

template<typename T>
std::vector<T> square(const std::vector<T>& v) 
{
    std::vector<T> result;
    result.reserve(v.size());             
    for (const auto& elem : v) 
    {
        result.push_back(square(elem));    
    }
    return result;
}