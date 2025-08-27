#pragma once
#include <string>
#include "logger.h"
class LogFac
{
public:
    static LogFac& Instance()
    {
        static LogFac fac;
        return fac;
    }

    void Init(const std::string& con_file = "log.conf");
    Logger& logger() { return m_Logger; }
private:
    LogFac() {}
    Logger m_Logger;
};

#define XLOGOUT(l,s) LogFac::Instance().logger().Write(l, s , __FILE__, __LINE__)
#define LOGDEBUG(s)  XLOGOUT(Xlog::DEBUG,s)
#define LOGINFO(s) XLOGOUT(Xlog::INFO,s)
#define LOGERROR(s) XLOGOUT(Xlog::ERROR,s)
#define LOGFATAL(s) XLOGOUT(Xlog::FATAL,s)
