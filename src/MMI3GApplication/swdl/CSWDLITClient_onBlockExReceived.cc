/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceBlockExReceived __asm__("d_09ce4db0");

class CSWDLITClient {
public:
    void onBlockExReceived(const void *data, int size, int position) __asm__("FUN_086ae9ec");
    void transferData() __asm__("FUN_086ae42c");

private:
    int m_0[93];
    const void *m_data;
    int m_position;
    int m_380;
    int m_size;
    int m_388[15];
    int m_state;
    int m_452[3];
    int m_isSuspended;
};

void CSWDLITClient::onBlockExReceived(const void *data, int size, int position)
{
    CHBTrace trace(&traceBlockExReceived);
    m_size = size;
    m_position = position;
    m_data = data;
    m_state = 3;
    if (!m_isSuspended)
        transferData();
}
