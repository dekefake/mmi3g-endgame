/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavMemberBGD1Ev=0x08eefde8 _ZN14CNavDtorBase31D2Ev=0x08ef0d0c _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN16CFeatureSequenceD1Ev=0x08e5cb9c _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN17CCsetTypeDelBase3D2Ev=0x08e72a3c _ZN17CNavObject10Base0D2Ev=0x08dc6970 _ZN17CNavObject12Base0D2Ev=0x08eefd4c _ZN18CGSNavCommandGroupD1Ev=0x08dc6da8 _ZN19CNavObject12Member0D1Ev=0x08eefdb8 _ZN22CFeatureRefSetElementsD1Ev=0x08e5c298 _ZN8CFufNodeD2Ev=0x08e72088 _ZN8CHBTimerD1Ev=0x08094ab4 _ZdlPv=0x0807e414 _ZTV18CGSNavCommandGroup=0x0985125c _ZTV16CFeatureSequence=0x0986d5fc _ZTV12CNavMemberBG=0x09918614 */
#pragma interface

class CCsetTypeDelBase3;
class CFeatureRefSetElements;
class NavObject4;
class NavObject5;
class CFufNode;
class CFeatureSequence;
class CHBRecordColumn;
class CHBTimer;
class CNavObject10Base0;
class NavObject2;
class NavObject3;
class CHBTimerListener;
class CGSNavCommandGroup;
class CNavDtorBase31;
class CNavObject12Member0;
class CNavObject12Base0;
class CNavMemberBG;

class CCsetTypeDelBase3 {
public:
    virtual void vf00();
    ~CCsetTypeDelBase3();
};

class CFeatureRefSetElements {
public:
    ~CFeatureRefSetElements();

    int m_0;
};

class NavObject4 {
public:
    virtual ~NavObject4();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();

    int m_pad4;
};

class NavObject5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

class CFufNode : public NavObject4, public NavObject5 {
public:
    ~CFufNode();
};

class CFeatureSequence : public CFufNode, public CCsetTypeDelBase3 {
public:
    virtual ~CFeatureSequence();

    CFeatureRefSetElements m_16;
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CHBTimer {
public:
    ~CHBTimer();

    int m_0;
};

class CNavObject10Base0 {
public:
    virtual ~CNavObject10Base0();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();

    int m_pad4[3];
};

class NavObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    int m_pad4[3];
};

class NavObject3 {
public:
    virtual void vf00();
};

class CHBTimerListener : public NavObject2, public NavObject3 {
public:
    ~CHBTimerListener();
};

class CGSNavCommandGroup : public CNavObject10Base0, public CHBTimerListener {
public:
    virtual ~CGSNavCommandGroup();

    int m_pad36;
    CHBRecordColumn m_40;
    int m_pad44[4];
    CHBTimer m_60;
};

class CNavDtorBase31 {
public:
    virtual void vf00();
    ~CNavDtorBase31();
};

class CNavObject12Member0 {
public:
    ~CNavObject12Member0();

    int m_0;
};

class CNavObject12Base0 {
public:
    virtual ~CNavObject12Base0();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();

    int m_pad4[1095];
};

class CNavMemberBG : public CNavObject12Base0, public CNavDtorBase31 {
public:
    virtual ~CNavMemberBG();

    int m_pad4388[150];
    CNavObject12Member0 m_4988;
};

CGSNavCommandGroup::~CGSNavCommandGroup()
{
}

CFeatureSequence::~CFeatureSequence()
{
}

CNavMemberBG::~CNavMemberBG()
{
}
