#include "log_fac.h"
#include "log_console_output.h"
#include "log_file_output.h"
#include "xlog_format.h"
#include "xconfig.h"
#define LOGFILE "log.txt"
#include <iostream>
using namespace std;
void LogFac::Init(const std::string& con_file)
{
    m_Logger.SetFormat(new XlogFormat);

    Xconfig conf;
    bool re = conf.Read(con_file);
    string log_type = "console";
    string log_file = LOGFILE;
    string log_level = "debug";
    if (re)
    {
        log_type = conf.Get("log_type");
        log_file = conf.Get("log_file");
        log_level = conf.Get("log_level");
    }

    if (log_level == "info")
    {
        m_Logger.SetLevel(Xlog::INFO);
    }
    else if (log_level == "error")
    {
        m_Logger.SetLevel(Xlog::ERROR);

    }
    else if (log_level == "fatal")
    {
        m_Logger.SetLevel(Xlog::ERROR);
    }

    if (log_type == "file")
    {
        if (log_file.empty())
        {
            log_file = LOGFILE;
        }
        auto fout = new LogFileOutput();
        if (fout->Open(log_file))
        {
            cerr << "open file failed "
                << log_file << endl;
        }
        m_Logger.SetOutput(fout);
    }
    else
    {
        m_Logger.SetOutput(new LogConsoleOutput);
    }


}