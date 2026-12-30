/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo projectMapviewerCPRouteTreeClientInternalTrace4 __asm__("d_09ce07f8");

class CPRouteTreeClient {
public:
    void start() __asm__("FUN_0856c56c");

private:
    void sendRequest5(int first, int second) __asm__("FUN_0856bf5c");
    int sendRequest6(const int &first, const int &second) __asm__("FUN_0856bf90");

    int m_0[13];
    int m_52;
    int m_56;
};

void CPRouteTreeClient::start()
{
    CHBTrace trace(&projectMapviewerCPRouteTreeClientInternalTrace4);
    m_52 = 0;
    sendRequest5(1, 0);
    sendRequest6(0, 70);
    m_56 = 0;
}
