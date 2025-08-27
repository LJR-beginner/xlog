#include "logger.h"
void Logger::Write(Xlog level,const std::string& log,const std::string& file,int line)
{
    if (level < m_LogLevel)return;

 
    std::string levelstr = "debug";
    switch (level) 
    { 
    case Xlog::INFO:
        levelstr = "info";
        break;
    case Xlog::ERROR:
        levelstr = "error";
        break;
    case Xlog::FATAL:
        levelstr = "fatal";
        break;
    default:
        break;
    }
   
    auto str = m_Formater->Format(levelstr,log, file, line);
    m_Output->Output(str);

}