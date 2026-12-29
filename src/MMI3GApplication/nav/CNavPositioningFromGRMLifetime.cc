/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CNavPositioningFromGRM=0x0941222c _ZN14CMrdRingReaderD2Ev=0x08e45ee4 _ZN22CNavPositioningFromGRMD0Ev=0x081e8928 _ZdlPv=0x0807e414 */

#pragma interface

class CMrdRingReader {
public:
    virtual ~CMrdRingReader();
};

class CNavPositioningFromGRM : public CMrdRingReader {
public:
    virtual ~CNavPositioningFromGRM();
    void release(int value7) __asm__("FUN_081e88b8");
};

CNavPositioningFromGRM::~CNavPositioningFromGRM()
{
    release(1);
}
