/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBThreadInfoC2Ev=0x08082360 _ZN19CHBThreadInfoVectorC1Ev=0x08082190 _ZTV14CHBRequestBase=0x093d62f0 _ZN14CHBRequestBaseC2Ev=0x08082564 _ZN19CMapviewerItem5DataC1Ev=0x080825f0 _ZN15SMapviewerItem5C1Ev=0x08082668 */

#pragma interface

class CHBRequestBase {
public:
    CHBRequestBase();
    virtual ~CHBRequestBase();
};

class CHBThreadInfo {
public:
    CHBThreadInfo();

    int m_0[24];
};

class CHBThreadInfoVector : public CHBThreadInfo {
public:
    CHBThreadInfoVector();

    int m_96;
};

class CMapviewerItem5Data {
public:
    CMapviewerItem5Data();

    int m_0;
};

class SMapviewerItem5 {
public:
    SMapviewerItem5();

    int m_0;
    CMapviewerItem5Data m_4;
};

CHBThreadInfoVector::CHBThreadInfoVector()
{
    m_96 = 0;
}

CHBRequestBase::CHBRequestBase()
{
}

SMapviewerItem5::SMapviewerItem5()
    : m_0(0)
{
}
