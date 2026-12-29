/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN15CGGRCaptureListC1Ev=0x092a4910 _ZN23CGGRCaptureListMember72C1Ev=0x092a48f8 _ZN17CAreaStyleContextC2Ev=0x0926b6d0 _ZN18CGMapStyleDatabaseC2Ev=0x08d12918 _ZN29CMapPlacedTargetEventReceiverC2Ev=0x092a357c _ZN30CMapPlacedTargetEventReceiver2C2Ev=0x092a35a0 _ZN30CMapPlacedTargetEventReceiver3C2Ev=0x092a35c4 _ZN5SDataC1Ev=0x092a34b4 _ZN8CHBMutexC1Ev=0x08081b74 _ZTV15CGGRCaptureList=0x09a01394 */
#pragma interface

class CGMapStyleDatabase {
public:
    CGMapStyleDatabase();
    ~CGMapStyleDatabase();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};

class CAreaStyleContext {
public:
    CAreaStyleContext();
    ~CAreaStyleContext();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    char m_unused4[16];
};

class CMapPlacedTargetEventReceiver {
public:
    CMapPlacedTargetEventReceiver();
    ~CMapPlacedTargetEventReceiver();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    char m_unused4[12];
};

class CMapPlacedTargetEventReceiver2 {
public:
    CMapPlacedTargetEventReceiver2();
    ~CMapPlacedTargetEventReceiver2();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    char m_unused4[12];
};

class CMapPlacedTargetEventReceiver3 {
public:
    CMapPlacedTargetEventReceiver3();
    ~CMapPlacedTargetEventReceiver3();
    virtual void vf00();

    char m_unused4[12];
};

class CGGRCaptureListMember72 {
public:
    CGGRCaptureListMember72();
    ~CGGRCaptureListMember72();

    char m_data0[52];
};

class SData {
public:
    SData();
    ~SData();

    char m_data0[36];
};

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

    char m_data0[16];
};

class CHBMutex {
public:
    CHBMutex();
    ~CHBMutex();

    char m_data[4];
};

class CGGRCaptureList : public CGMapStyleDatabase, public CAreaStyleContext, public CMapPlacedTargetEventReceiver, public CMapPlacedTargetEventReceiver2, public CMapPlacedTargetEventReceiver3 {
public:
    CGGRCaptureList();

    CGGRCaptureListMember72 m_72;
    SData m_124;
    CBthsIntList m_160;
    CBthsIntList m_176;
    CHBMutex m_192;
};

void addReceiver(CMapPlacedTargetEventReceiver *) __asm__("FUN_092a3434");
void addReceiver2(CMapPlacedTargetEventReceiver2 *) __asm__("FUN_092a3450");
void addReceiver3(CMapPlacedTargetEventReceiver3 *) __asm__("FUN_092a346c");

CGGRCaptureList::CGGRCaptureList()
{
    addReceiver(this);
    addReceiver2(this);
    addReceiver3(this);
}
