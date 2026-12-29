/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CIODeviceC2Ev=0x0807ff34 _ZN9CHBStringC1EPKc=0x08078040 _ZN24CGMmeDSPCommunicationIPCC1EPKci=0x08fe908c */
#include "CHBString.h"

class CIODevice {
public:
    CIODevice();

    int m_0[3];
};

class CGMmeDSPCommunicationIPC : public CIODevice {
public:
    CGMmeDSPCommunicationIPC(const char *text, int value);

private:
    CHBString m_12;
    int m_16;
    int m_20;
};

CGMmeDSPCommunicationIPC::CGMmeDSPCommunicationIPC(const char *text, int value)
    : m_12(text)
{
    m_16 = value;
    m_20 = 0;
}
