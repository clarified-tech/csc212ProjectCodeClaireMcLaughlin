#include <iostream>
#include <fstream>
#include <string>

int detectHash(std::string hashValue){
    std::ifstream file("maliciousHashes.txt");
    if (!file.is_open()) {
        std::cerr << "Error opening file\n";
        return 1;
    }

    std::string line;

    while (file >> line) { 
        if(line == hashValue){
            std::cout << "This file is malicious!";
            return 0;
        }
        
    }
    file.close();
    std::cout << "Hash Value did not match known malicious ones. Please still proceed with caution.";
    return 0;
}


int main() {
    std::string hashValue;
    std::cin >> hashValue;

    detectHash(hashValue);

    return 0;
}