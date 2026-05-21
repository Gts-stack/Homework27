#include <iostream>
#include <vector>
#include <algorithm>
#include <sstream>

class DivisibleByThreeCounter 
{
public:
    DivisibleByThreeCounter() : sum_(0), count_(0) {}
    void operator()(int n) {
        if (n % 3 == 0) {
            sum_ += n;
            ++count_;
        }
    }
    int get_sum() const { return sum_; }
    int get_count() const { return count_; }
private:
    int sum_;
    int count_;
};

int main() 
{
    std::cout << "Enter numbers: ";
    std::string line;
    std::getline(std::cin, line);
    std::istringstream iss(line);
    std::vector<int> numbers;
    int x;
    while (iss >> x) numbers.push_back(x);

    DivisibleByThreeCounter counter;
    counter = std::for_each(numbers.begin(), numbers.end(), counter);

    std::cout << "get_sum() = " << counter.get_sum() << std::endl;
    std::cout << "get_count() = " << counter.get_count() << std::endl;
    return 0;
}