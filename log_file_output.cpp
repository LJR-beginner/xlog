#include "log_file_output.h"
bool LogFileOutput::Open(const std::string& file)
{
    m_Ofs.open(file, std::ios::app);
    if (m_Ofs.is_open())return true;
    return false;
}
void LogFileOutput::Output(const std::string& log)
{
    m_Ofs << log << "\n";
}
