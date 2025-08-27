#include "xconfig.h"
#include <iostream>
#include <fstream>
using namespace std;

const std::string& Xconfig::Get(
    const std::string& key)
{
    auto c = m_Config.find(key);
    if (c == m_Config.end())
        return "";
    return c->second;

    //return m_Config[key];
}
bool Xconfig::Read(const std::string& file)
{
    ifstream ifs(file);
    if (!ifs.is_open())return false;
    string line;
    for (;;)
    {
        //读取每一行配置log_type=console
        getline(ifs, line);
        string k, v;
        if (!line.empty())
        {//123=
            auto p = line.find('=');
            if (p <= 0)continue;
            k = line.substr(0, p);
            v = line.substr(p + 1);
            cout << "k：" << k
                << " v:" << v << endl;
            m_Config[k] = v;
        }
        //如果出错或者读到结尾
        if (!ifs.good())break;
    }
    return true;
}