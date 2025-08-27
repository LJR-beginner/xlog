#include <iostream>
#include "log_fac.h"
using namespace std;
using namespace std;
int main()
{

    LogFac::Instance().Init();

    LogFac::Instance().logger().Write(Xlog::DEBUG, "test logger", __FILE__, __LINE__);
    LOGDEBUG("test LogFac debug");
    LOGINFO("test LogFac info");
    LOGERROR("test LogFac error");
    LOGFATAL("test LogFac fatal");


}