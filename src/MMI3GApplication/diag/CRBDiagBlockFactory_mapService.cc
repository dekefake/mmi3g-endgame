/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CDiagRequestC1EP12CRBDiagBlockti=0x093a6d98 _ZN12CDiagRequestD1Ev=0x093a6dd4 */
#include "CRBDiagBlockFactory.h"

class CDiagRequest {
public:
    CDiagRequest(CRBDiagBlock *block, unsigned short function, int scope);
    ~CDiagRequest();

private:
    int m_0[4];
};

int addService(CRBDiagServices *services, unsigned id, unsigned char size,
    const CDiagRequest &request) __asm__("FUN_093a8eb4");

int CRBDiagBlockFactory::mapService(unsigned id, unsigned char size, CRBDiagBlock *block, unsigned short function)
{
    return addService(m_services, id, size, CDiagRequest(block, function, 0));
}
