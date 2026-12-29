/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CASWDLFileAccessData=0x095cec0c _ZN24CASWDLFileAccessDataBaseC2Ev=0x086ee480 _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN20CASWDLFileAccessDataC1Ev=0x086ea46c */

#pragma interface

class CASWDLFileAccessDataBase {
public:
    CASWDLFileAccessDataBase();
    virtual ~CASWDLFileAccessDataBase();

    int m_4[5];
};

class CASWDLString {
public:
    CASWDLString();

    int m_0;
};

class CASWDLFileAccessData : public CASWDLFileAccessDataBase {
public:
    CASWDLFileAccessData();
    virtual ~CASWDLFileAccessData();

private:
    int m_24;
    CASWDLString m_28;
};

CASWDLFileAccessData::CASWDLFileAccessData()
    : m_24(0)
{
}
