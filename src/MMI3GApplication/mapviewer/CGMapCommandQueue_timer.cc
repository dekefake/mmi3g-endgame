/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI12CGMapCommandE6removeEii=0x0811a76c _ZN7CHBListI12CGMapCommandEixEi=0x081146b4 */
#include "CGMapViewerApp.h"

void CGMapCommandQueue::startTimer(int interval)
{
    if (m_timer.isRunning() == 1)
        m_timer.stop();
    m_timer.start(interval, 1);
}

void CGMapCommandQueue::setArguments(const int &index, const CHBMemoryStream &arguments)
{
    if (index >= 0 && index < m_commands.count())
        m_commands[index].m_arguments = arguments;
}

void CGMapCommandQueue::processTimerEvent(const CHBTimerEvent &event)
{
    if (timerOwns(event.m_timerId, &m_timer)) {
        if (m_commands.count() > 0)
            m_commands.remove(0, 0);
        run();
    }
}
