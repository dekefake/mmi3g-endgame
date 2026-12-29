/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c __get_errno_ptr=0x0804acc0 */
#include "CHBSqlDatabase.h"
#include "CHBTrace.h"

struct qdb_hdl_t;

extern "C" int *__get_errno_ptr();
extern CHBTraceInfo connectionTrace __asm__("d_09cd8c28");
extern const char s_disconnectFailed[] __asm__("s_09488e9c");
extern const char s_connectFailed[] __asm__("s_09488ed8");

qdb_hdl_t *qdb_connect(const char *name, int flags) __asm__("FUN_089f19e0");
int qdb_disconnect(qdb_hdl_t *database) __asm__("FUN_089f1b60");
int hbRead(int file, void *data, int size) __asm__("FUN_083319bc");

bool CHBSqlDatabase::checkConnection(const CHBString &name)
{
    bool isConnected = false;
    CHBTrace trace(&connectionTrace);
    qdb_hdl_t *database = qdb_connect(name.c_str(), 0);
    if (database) {
        isConnected = true;
        if (qdb_disconnect(database) == -1) {
            trace.info(s_disconnectFailed, *__get_errno_ptr());
            isConnected = false;
        }
    } else {
        trace.info(s_connectFailed, *__get_errno_ptr());
    }
    return isConnected;
}

int CHBSqlDatabase::checkFileState()
{
    int state = -1;
    if (hbSeek(m_checkHandle, -1, 2) != -1) {
        unsigned char value;
        if (hbRead(m_checkHandle, &value, 1) > 0)
            state = value;
    }
    return state;
}
