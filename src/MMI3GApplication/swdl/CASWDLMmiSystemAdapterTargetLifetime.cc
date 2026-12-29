/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN18CSGOnOffClientBaseD2Ev=0x08769b7c _ZN28CASWDLMmiSystemAdapterTargetD1Ev=0x086d7c40 _ZN36CASWDLMmiSystemAdapterTargetDelBase2D2Ev=0x086dad64 _ZdlPv=0x0807e414 _ZTV28CASWDLMmiSystemAdapterTarget=0x095cbd20 */
#pragma interface

class CSwdlString;
class SwdlObject2;
class SwdlObject3;
class CSGOnOffClientBase;
class CASWDLMmiSystemAdapterTargetDelBase2;
class CASWDLMmiSystemAdapterTarget;

class CSwdlString {
public:
    ~CSwdlString();

    int m_0;
};

class SwdlObject2 {
public:
    virtual ~SwdlObject2();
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
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
    virtual void vffc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();

    int m_pad4[3];
};

class SwdlObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    int m_pad4[2];
};

class CSGOnOffClientBase : public SwdlObject2, public SwdlObject3 {
public:
    ~CSGOnOffClientBase();
};

class CASWDLMmiSystemAdapterTargetDelBase2 {
public:
    virtual void vf00();
    ~CASWDLMmiSystemAdapterTargetDelBase2();
};

class CASWDLMmiSystemAdapterTarget : public CSGOnOffClientBase, public CASWDLMmiSystemAdapterTargetDelBase2 {
public:
    virtual ~CASWDLMmiSystemAdapterTarget();

    CSwdlString m_32;
    int m_pad36[2];
    CSwdlString m_44;
    int m_pad48[2];
    CSwdlString m_56;
};

CASWDLMmiSystemAdapterTarget::~CASWDLMmiSystemAdapterTarget()
{
}
