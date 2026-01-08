//Aromatic Numbers S2 CCC problem
//Avery Cameron McLaughlin
//December 18th 2025


#include <iostream>
#include <algorithm>
#include <vector>
#include <string>

int convert(char x) {
    if (x == 'I') {
        return 1;
    }
    if (x == 'V') {
        return 5;
    }
    if (x == 'X') {
        return 10;
    }
    if (x == 'L'){
        return 50;
    }
    if (x == 'C'){
        return 100;
    }
    if (x == 'D'){
        return 500;
    }
    if (x == 'M'){
        return 1000;
    }
    return 0;
}

int solve(std::string num){
    std::vector<std::pair<int,int>> data;
    int total = 0;

    //creating vector of pairs of numbersss
    for (int i = 0; i <= num.length()-2; i+=2){
        std::pair<int,int> temp;
        temp = std::make_pair(num[i] - '0',convert(num[i+1]));
        //std::cout << temp.first << "," << temp.second << " ";
        data.push_back(temp);

    }
    //adding up the total
    for (int i = 0; i < data.size(); i++){
        int amount = data[i].first * data[i].second;
        
        //making sure that its not the last character, AND its base value is lower than next one
        if (i != data.size()-1 && data[i].second < data[i+1].second) { // && amount > data[i+1].first * data[i+1].second
            amount *= -1;
        }
        
        total = total + amount;
    }
    return total;
}

int main(void) {
    std::string num;
    std::cin >> num;

    std::cout << solve(num);
    return 0;
}

