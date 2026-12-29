/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CGAudioManagerBaseC2EP17CGAudioConnection=0x0838cc9c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV18CGAudioManagerBase=0x094e6b48 .LC0=0x094e6c64 */
#include "CHBTrace.h"

#pragma interface

class CGAudioConnection;
class CGAudioManagerBase;

class CGAudioConnection {
public:
    void attach(CGAudioManagerBase *manager) __asm__("FUN_08389974");
};

class CGAudioManagerBase {
public:
    CGAudioManagerBase(CGAudioConnection *connection);
    virtual ~CGAudioManagerBase();

    CGAudioConnection *m_4;
    int m_8;
};

int connectionId(CGAudioConnection *) __asm__("FUN_08389564");

extern CHBTraceInfo traceCGAudioManagerBase __asm__("d_09cd968c");

CGAudioManagerBase::CGAudioManagerBase(CGAudioConnection *connection)
    : m_4(connection), m_8(connectionId(connection))
{
    CHBTrace trace(&traceCGAudioManagerBase);
    trace.info("AudioManager: Constructor(generic=%p,factory=%p)", connection, m_8);
    m_4->attach(this);
}
