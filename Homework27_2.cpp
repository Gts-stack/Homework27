#include <iostream>
#include <vector>
#include <utility> 

template<typename T>
class Table 
{
public:
    Table(size_t rows, size_t cols) : rows_(rows), cols_(cols), data_(rows, std::vector<T>(cols)) {}

    std::vector<T>& operator[](size_t i) 
    {
        return data_[i];
    }

    const std::vector<T>& operator[](size_t i) const 
    {
        return data_[i];
    }

    std::pair<size_t, size_t> Size() const 
    {
        return {rows_, cols_};
    }

private:
    size_t rows_;
    size_t cols_;
    std::vector<std::vector<T>> data_;
};

int main() 
{
    auto test = Table<int>(2, 3);
    test[0][0] = 4;
    std::cout << test[0][0] << std::endl;

    auto size = test.Size();
    std::cout << "Rows: " << size.first << ", Cols: " << size.second << std::endl;
    return 0;
}