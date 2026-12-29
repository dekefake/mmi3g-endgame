/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CNavDeviationRequest=0x0986a0e4 _ZN20CNavDeviationRequestC1Ev=0x08e3ddb4 _ZN20CNavDeviationRequestD1Ev=0x08e3ddd0 _ZTV22CNavDeviationParameter=0x0986a114 _ZN26CNavDeviationParameterBaseC2Ev=0x08e3ecc4 _ZN22CNavDeviationParameterC1Ev=0x08e3e478 _ZTV17CNavDeviationList=0x0986a160 _ZN10CFufObjectC2Ev=0x08084be0 _ZN17CNavDeviationListC1Ev=0x08e3ecec _ZTV13CNavContainer=0x0986a160 _ZN13CNavContainerC1ERKS_=0x08e3ef74 */

#pragma interface

class CFufObject {
public:
    CFufObject();
    virtual ~CFufObject();
};

class CNavContainer : public CFufObject {
public:
    CNavContainer(const CNavContainer &other);
    virtual ~CNavContainer();
    void copy(const CNavContainer &other) __asm__("FUN_08e3ef18");

    int m_4;
};

class CNavDeviationList : public CFufObject {
public:
    CNavDeviationList();
    virtual ~CNavDeviationList();

    int m_4;
};

class CNavDeviationParameterBase {
public:
    CNavDeviationParameterBase();
    virtual ~CNavDeviationParameterBase();
};

class CNavDeviationParameter : public CNavDeviationParameterBase {
public:
    CNavDeviationParameter();
    virtual ~CNavDeviationParameter();
};

class CNavDeviationRequest {
public:
    CNavDeviationRequest();
    virtual ~CNavDeviationRequest();

    int m_4;
    int m_8;
};

CNavDeviationRequest::CNavDeviationRequest()
{
    m_4 = 0;
    m_8 = 0;
}

CNavDeviationRequest::~CNavDeviationRequest()
{
}

CNavDeviationParameter::CNavDeviationParameter()
{
}

CNavDeviationList::CNavDeviationList()
{
    m_4 = 0;
}

CNavContainer::CNavContainer(const CNavContainer &other)
{
    m_4 = 0;
    copy(other);
}
