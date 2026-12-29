/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN7CHBListI12CGMapCommandEixEi=0x081146b4 */
#include "CGMapViewerApp.h"

CHBMemoryStream CGMapCommandQueue::arguments(const CGMapCommandHandler &handler, int &index)
{
    CHBMemoryStream result;
    index = -1;
    for (int i = 0; i < m_commands.count(); i++) {
        if (handler == m_commands[i].m_handler) {
            result = m_commands[i].m_arguments;
            index = i;
            break;
        }
    }
    return result;
}
