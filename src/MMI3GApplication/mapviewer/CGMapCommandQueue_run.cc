/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7CHBListI12CGMapCommandE6removeEii=0x0811a76c _ZN7CHBListI12CGMapCommandEixEi=0x081146b4 */
#include "CGMapViewerApp.h"

enum { INSTANCE_ALL = 7, TYPE_ROUTE = 3 };

struct SHandlerParts {
    int m_function;
    int m_delta;
};

typedef int (*CommandFunction)(char *app, CHBMemoryStream &arguments);

inline int CGMapCommandQueue::execute()
{
    const SHandlerParts &parts = *(const SHandlerParts *)&m_commands[0].m_handler;
    const SHandlerParts handler = {parts.m_function, parts.m_delta};
    char *app = (char *)m_app;
    CHBMemoryStream &arguments = m_commands[0].m_arguments;
    app += handler.m_delta;
    return ((handler.m_function & 1)
                ? *(CommandFunction *)(*(int *)((char *)m_app + handler.m_delta) + handler.m_function - 1)
                : (CommandFunction)handler.m_function)(app, arguments);
}

void CGMapCommandQueue::run()
{
    if (!m_isSuspended) {
        if (m_commands.count() > 0) {
            int state = 0;
            while (m_commands.count() > 0) {
                if (m_commands[0].m_handler) {
                    state = execute();
                    startTimer(m_timeout);
                }
                if ((m_commands[0].m_instance == INSTANCE_ALL && m_commands[0].m_type == TYPE_ROUTE) || !state) {
                    state = 0;
                    m_commands.remove(0, 0);
                } else {
                    break;
                }
            }
        }
    }
    m_isSuspended = 0;
}

void CGMapCommandQueue::processEvent(int type, int instance, int id)
{
    if (m_commands.count() > 0 && m_commands[0].m_type == type && m_commands[0].m_instance == instance &&
        m_commands[0].m_id == id) {
        m_commands.remove(0, 0);
        while (m_commands.count() > 0) {
            int state = 0;
            if (m_commands[0].m_handler) {
                state = execute();
                startTimer(m_timeout);
            }
            if (!(m_commands[0].m_instance == INSTANCE_ALL && m_commands[0].m_type == TYPE_ROUTE) && state)
                break;
            m_commands.remove(0, 0);
        }
    }
}
