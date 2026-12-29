/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CGrammarFileBase=0x093d852c _ZN16CGrammarFileBaseD2Ev=0x0809b45c _ZTV16CHBParameterMask=0x093d854c _ZN16CHBParameterMaskC1Ev=0x0809b4a8 _ZTV15CMostStringItem=0x093d855c _ZN12CHBParameterC2Ev=0x0809e198 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN15CMostStringItemC1Ev=0x0809b87c _ZN15CMostStringItemC1Ei=0x0809b8c0 */

#pragma interface

class CGrammarFileBase {
public:
    virtual ~CGrammarFileBase();
};

class CHBParameter {
public:
    CHBParameter();
    virtual ~CHBParameter();

    int m_4[2];
};

class CHBParameterMask {
public:
    CHBParameterMask();
    virtual ~CHBParameterMask();

    int m_4;
    int m_8;
};

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CMostStringItem : public CHBParameter {
public:
    CMostStringItem();
    CMostStringItem(int value);
    virtual ~CMostStringItem();

    CMostPayload m_12;
    int m_16[5];
    CMostPayload m_36;
    int m_40[5];
    int m_60;
    int m_64;
};

CGrammarFileBase::~CGrammarFileBase()
{
}

CHBParameterMask::CHBParameterMask()
{
    m_4 = 0;
    m_8 = 0;
}

CMostStringItem::CMostStringItem()
{
    m_60 = 0;
    m_64 = 0;
}

CMostStringItem::CMostStringItem(int value)
{
    m_60 = 1;
    m_64 = value;
}
