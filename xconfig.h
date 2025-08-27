#pragma once
#include <string>
#include <map>

class Xconfig
{
public:

    bool Read(const std::string& file);

    const std::string& Get(const std::string& key);
private:
    std::map<std::string,
    std::string>m_Config;

};