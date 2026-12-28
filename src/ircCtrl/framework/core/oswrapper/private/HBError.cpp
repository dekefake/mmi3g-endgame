#include <stdarg.h>
#include <stdlib.h>
#include "framework/core/base/HBError.hpp"
#include "framework/core/oswrapper/HBSyslog.hpp"

void exitHandlerFunc(void*)
{
    HBSyslog::logMsg(0, HBSyslog::CriticalError, "terminating process using exit()");
    exit(EXIT_FAILURE);
}

void abortHandlerFunc(void*)
{
    HBSyslog::logMsg(0, HBSyslog::CriticalError, "terminating process using abort()");
    abort();
}

void HBError::criticalError(Int32 appID, char const* pFmt, ...)
{
    va_list args;
    va_start(args, pFmt);
    HBSyslog::vlogMsg(appID, HBSyslog::CriticalError, pFmt, args);
    va_end(args);
    abort();
}

void HBError::fatalError(Int32 appID, char const* pMsg)
{
    HBSyslog::logMsg(appID, HBSyslog::CriticalError, "%s - aborting process", pMsg);
    abort();
}
