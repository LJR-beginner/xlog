#pragma once
#include<string>
#include"log_format.h"
#include"log_output.h"
enum class Xlog
{ 
    DEBUG,
    INFO,
    ERROR,
    FATAL
};
class Logger
{
public:

    void Write(Xlog level,const std::string& log,const std::string& file,int line);
    void SetOutput(LogOutput* o)
    {
       m_Output = o;
    }
    void SetFormat(LogFormat* f)
    {
        m_Formater= f;
    }
    ~Logger() {
        delete m_Output;
        m_Output = nullptr;
        delete m_Formater;
        m_Formater = nullptr;
    }
    void SetLevel(Xlog level)
    {
        m_LogLevel = level;
    }
private:
    LogOutput* m_Output{ nullptr };
    LogFormat* m_Formater{ nullptr };


    Xlog m_LogLevel{ Xlog::DEBUG };
};