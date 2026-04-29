/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <map>
#include <set>

int main()
{
    int count;
    std::cin >> count;
    std::string str;
    std::vector<std::string>lines;
    for (int i = 0; i <= count; ++i)
    {
        std::getline(std::cin, str);
        lines.push_back(str);
    }
    
    std::map<int, std::set<std::string>>songMap;
    
    for (std::string line : lines)
    {
        std::stringstream ss(line);
        std::string word;
        std::string songName;
        int songvalue;
        int count = 0;
        while(ss >> word)
        {
            if(count)
            {
                songvalue = std::stoi(word);
            }
            else
            {
                songName = word;
            }
            count++;
        }
        songMap[songvalue].insert(songName);
    }
    
    for(const auto &sng : songMap)
    {
        for(const auto &sngName: sng.second)
        {
            std::cout << sngName << "\n";
        }
    }
    return 0;
}