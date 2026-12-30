#include <iostream>
#include <cstddef>
#include <cstdint>
#include <string>
#include <array>
#include <stdexcept>

void AppendWord(std::string& num_output_str, const std::string& next_word);
std::string Num2Words(uint64_t num);
std::string RecNum2Words(uint64_t num, size_t deg);
std::string Num2Words3Digits(uint64_t num);

const uint64_t MAX_NUM = 999999999999;

const std::array<std::string, 3> deg_arr = {"thousand",
                                            "million",
                                            "billion"};


                                      
const std::array<std::string, 10> num_arr = {"",
                                             "one", 
                                             "two", 
                                             "three",
                                             "four",
                                             "five",
                                             "six",
                                             "seven",
                                             "eight",
                                             "nine"};

const std::array<std::string, 10> teens_arr = {"ten",
                                               "eleven", 
                                               "twelve", 
                                               "thirteen",
                                               "fourteen",
                                               "fifteen",
                                               "sixteen",
                                               "seventeen",
                                               "eighteen",
                                               "nineteen"};

const std::array<std::string, 10> decimal_arr = {"",
                                                 "",
                                                 "twenty", 
                                                 "thirty", 
                                                 "forty",
                                                 "fifty",
                                                 "sixty",
                                                 "seventy",
                                                 "eighty",
                                                 "ninety"};

void AppendWord(std::string& num_output_str, const std::string& next_word)
{
    if (next_word.empty())
    {
        return;
    }
    if (!num_output_str.empty())
    {
        num_output_str += " ";
    }
    num_output_str += next_word;
}

std::string Num2Words(uint64_t num)
{
    if (0 == num)
    {
        return "zero";
    }
    if (num > MAX_NUM)
    {
        throw std::out_of_range("number is out of range");
    }
    return RecNum2Words(num, 0);
}

std::string RecNum2Words(uint64_t num, size_t deg)
{
    if (0 == num / 1000)
    {
        return Num2Words3Digits(num % 1000);
    }
    
    std::string num_output_str;
    num_output_str += RecNum2Words(num / 1000, deg + 1);
    if (0 != (num / 1000 ) % 1000)
    {
        AppendWord(num_output_str, deg_arr[deg]);
    }
    AppendWord(num_output_str, Num2Words3Digits(num % 1000));
    return num_output_str;
}

std::string Num2Words3Digits(uint64_t num)
{
    std::string num_output_str;
    if (num >= 100)
    {
        AppendWord(num_output_str, num_arr[num / 100]);
        AppendWord(num_output_str, "hundred");
    }
    if (num % 100 < 20 && num % 100 > 9) 
    {
        AppendWord(num_output_str, teens_arr[num % 10]);
    }
    else
    {
        AppendWord(num_output_str, decimal_arr[(num / 10) % 10]);
        AppendWord(num_output_str, num_arr[num % 10]);
    }
    return num_output_str;
}

int main()
{
    std::cout << Num2Words(0) << std::endl;
    std::cout << Num2Words(4) << std::endl;
    std::cout << Num2Words(356) << std::endl;
    std::cout << Num2Words(100) << std::endl;
    std::cout << Num2Words(1100) << std::endl;
    std::cout << Num2Words(30) << std::endl;
    std::cout << Num2Words(25) << std::endl;
    std::cout << Num2Words(15) << std::endl;
    std::cout << Num2Words(12267) << std::endl;
    std::cout << Num2Words(1000398) << std::endl;
    std::cout << Num2Words(45912) << std::endl;
    std::cout << Num2Words(1000000025) << std::endl;
    std::cout << Num2Words(23012318000) << std::endl;
    std::cout << Num2Words(320000000000) << std::endl;
    std::cout << Num2Words(50) << std::endl;
    std::cout << Num2Words(999999999999) << std::endl;
    return 0;
}