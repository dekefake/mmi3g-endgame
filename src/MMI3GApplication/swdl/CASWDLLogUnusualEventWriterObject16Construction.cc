/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CASWDLLogUnusualEventWriterObject16=0x095be4ac _ZN39CASWDLLogUnusualEventWriterObject16BaseC2Ev=0x086cdb00 _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN35CASWDLLogUnusualEventWriterObject16C1Ev=0x08698d6c */

#pragma interface

class CASWDLLogUnusualEventWriterObject16Base {
public:
    CASWDLLogUnusualEventWriterObject16Base();
    virtual ~CASWDLLogUnusualEventWriterObject16Base();
};

class CASWDLString {
public:
    CASWDLString();

    int m_0;
};

class CASWDLLogUnusualEventWriterObject16 : public CASWDLLogUnusualEventWriterObject16Base {
public:
    CASWDLLogUnusualEventWriterObject16();
    virtual ~CASWDLLogUnusualEventWriterObject16();

private:
    CASWDLString m_4;
    int m_8[2];
    CASWDLString m_16;
    int m_20[2];
    CASWDLString m_28;
    int m_32[2];
    CASWDLString m_40;
};

CASWDLLogUnusualEventWriterObject16::CASWDLLogUnusualEventWriterObject16()
{
}
