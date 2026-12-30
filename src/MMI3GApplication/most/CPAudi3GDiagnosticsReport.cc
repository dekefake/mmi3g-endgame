/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c __ashldi3=0x08048cec */

#include "CHBTrace.h"
#include "CHBMemoryStream.h"

extern const CHBTraceInfo diagnosticsInfo __asm__("d_09cf6cdc");
extern const char allocateTooLarge[] __asm__("d_095dfa18");
extern const char allocateChannels[] __asm__("d_095dfa70");
extern const char connectTooLarge[] __asm__("d_095dfab0");
extern const char connectChannels[] __asm__("d_095dfb0c");

void reportChannels(int operation, int device, int handle, unsigned char result, unsigned long long channels,
                    int first, int last) __asm__("FUN_09027a18");

class CPAudi3GDiagnostics {
public:
    void reportMOSTAllocateResult(int source, int device, int handle, unsigned char result,
                                  const CHBMemoryStream &channels) __asm__("FUN_087490b8");
    void reportMOSTConnectStartResult(int source, int device, int handle, unsigned char result,
                                      const CHBMemoryStream &channels) __asm__("FUN_08749294");
};

void CPAudi3GDiagnostics::reportMOSTAllocateResult(int source, int device, int handle, unsigned char result,
                                                   const CHBMemoryStream &channels)
{
    unsigned long long mask = 0;
    CHBTrace trace(&diagnosticsInfo);
    for (unsigned i = 0; i < channels.size(); i++) {
        if (channels.data()[i] < 64)
            mask |= 1ULL << channels.data()[i];
        else
            trace.warning(allocateTooLarge, channels.data()[i]);
    }
    trace.info(allocateChannels, mask);
    reportChannels(2, device, handle, result, mask, 0, 0);
}

void CPAudi3GDiagnostics::reportMOSTConnectStartResult(int source, int device, int handle, unsigned char result,
                                                       const CHBMemoryStream &channels)
{
    unsigned long long mask = 0;
    CHBTrace trace(&diagnosticsInfo);
    for (unsigned i = 0; i < channels.size(); i++) {
        if (channels.data()[i] < 64)
            mask |= 1ULL << channels.data()[i];
        else
            trace.warning(connectTooLarge, channels.data()[i]);
    }
    trace.info(connectChannels, mask);
    reportChannels(7, device, handle, result, mask, 0, 0);
}
