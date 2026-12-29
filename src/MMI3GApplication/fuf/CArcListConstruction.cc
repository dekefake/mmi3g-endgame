/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CTypeMapBaseC2Ev=0x08e72470 _ZN8CTypeMapC1Ev=0x08e72488 _ZN12CArcListBaseC2Ev=0x08e72738 _ZN8CArcListC1Ev=0x08e727a8 _ZN14CLexiconBaseB2C2Ev=0x08e727bc _ZTV16CSetElementsBase=0x0986e804 _ZN10CFufObjectD2Ev=0x08084bf8 _ZN16CSetElementsBaseD2Ev=0x08e729a8 */

#pragma interface

class CArcListBase {
public:
    CArcListBase();

    int m_0;
};

class CArcList : public CArcListBase {
public:
    CArcList();
};

class CFufObject {
public:
    virtual ~CFufObject();
};

class CLexiconBaseB2 : public CArcListBase {
public:
    CLexiconBaseB2();
};

class CSetElementsBase : public CFufObject {
public:
    virtual ~CSetElementsBase();
};

class CTypeMapBase {
public:
    CTypeMapBase();

    int m_0;
};

class CTypeMap : public CTypeMapBase {
public:
    CTypeMap();
};

CTypeMap::CTypeMap()
{
}

CArcList::CArcList()
{
}

CLexiconBaseB2::CLexiconBaseB2()
{
}

CSetElementsBase::~CSetElementsBase()
{
}
