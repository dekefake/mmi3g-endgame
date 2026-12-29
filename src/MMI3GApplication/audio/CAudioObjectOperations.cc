/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x094e6e00 */
#include "CHBTrace.h"

class AMBase;

class AMBase {
public:
    void printConnection(int connection, int volume, int state) __asm__("FUN_0838d118");

    int m_0[2];
    int m_8;
};

int findConnection(int, int, int *source, int *sink) __asm__("FUN_0838c928");

extern CHBTraceInfo traceAMBase __asm__("d_09cd9680");

void AMBase::printConnection(int connection, int volume, int state)
{
    CHBTrace trace(&traceAMBase);
    int source;
    int sink;
    findConnection(m_8, connection, &source, &sink);
    trace.error("AudioManager: addVolume(%s/%s,%d,%d)", source, sink, volume, state);
}
