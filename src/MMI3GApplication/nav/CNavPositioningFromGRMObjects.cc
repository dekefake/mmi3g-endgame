/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CNavPositioningFromGRM=0x0941222c _ZN16CRouteRingReaderC2Ev=0x08e45ecc _ZN22CNavPositioningFromGRMC1EP22CSNCNavPositioningImpl=0x081e8990 */

#pragma interface

class CSNCNavPositioningImpl;

class CRouteRingReader {
public:
    CRouteRingReader();
    virtual ~CRouteRingReader();
};

class CNavPositioningFromGRM : public CRouteRingReader {
public:
    CNavPositioningFromGRM(CSNCNavPositioningImpl *sncNavPositioningImpl);
    virtual ~CNavPositioningFromGRM();
    void release(int value7) __asm__("FUN_081e88b8");

private:
    CSNCNavPositioningImpl *m_4;
};

CNavPositioningFromGRM::CNavPositioningFromGRM(CSNCNavPositioningImpl *sncNavPositioningImpl)
{
    m_4 = sncNavPositioningImpl;
    release(0);
}
