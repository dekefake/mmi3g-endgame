/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CIGCollector=0x099f9208 _ZN11IGCollectorD2Ev=0x092627f0 _ZN12CIGCollectorD1Ev=0x092628d0 _ZN12CIGCollectorD0Ev=0x092628f0 _ZdlPv=0x0807e414 */

#pragma interface

class IGCollector {
public:
    virtual ~IGCollector();
};

class CIGCollector : public IGCollector {
public:
    virtual ~CIGCollector();
};

CIGCollector::~CIGCollector()
{
}
