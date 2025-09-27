#include <algorithm>
#include <string>
#include "../include/func.h"

std::string calculator(int n){

    std::string result;
    char symbol;
    int m;
    do{
        m = n % 2;
        symbol = (m == 1 ? '1' : '0');
        result.push_back(symbol);
        n /= 2;
    }
    while (n);
    while (result.length() < 32){
        result.push_back('0');
    }
    std::reverse(result.begin(), result.end());
    return result;
}