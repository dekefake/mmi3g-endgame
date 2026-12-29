/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEZWorkerThread.h"

extern CHBEZWorkerThread *browserWorker __asm__("d_09a37738");

int CHBEZWorkerThread::restartBrowser()
{
    int isRunning = 0;
    if (browserWorker)
        deleteBrowser(0);
    createBrowser();
    if (m_front && m_files && m_system && m_net && m_engine && m_observer && m_pool && m_fonts && browserWorker)
        isRunning = 1;
    else
        deleteBrowser(0);
    return isRunning;
}
