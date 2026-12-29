/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CNavTrailMgtFromGRM=0x09416d04 _ZN15CNavOrderVectorD1Ev=0x08e46964 _ZN14CMrdRingReaderD2Ev=0x08e45ee4 _ZN19CNavTrailMgtFromGRMD1Ev=0x081f5484 _ZN19CNavTrailMgtFromGRMD0Ev=0x081f5440 _ZdlPv=0x0807e414 */

#pragma interface

class CMrdRingReader {
public:
    virtual ~CMrdRingReader();

    int m_4;
};

class CNavOrderVector {
public:
    ~CNavOrderVector();

    int m_0;
};

class CNavTrailMgtFromGRM : public CMrdRingReader {
public:
    virtual ~CNavTrailMgtFromGRM();
    void release(int value7) __asm__("FUN_081f53d0");

private:
    CNavOrderVector m_8;
};

CNavTrailMgtFromGRM::~CNavTrailMgtFromGRM()
{
    release(1);
}
