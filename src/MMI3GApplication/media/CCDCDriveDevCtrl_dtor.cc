/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CCDCDriveDevCtrlD1Ev=0x085f06fc _ZN16CCDCDriveDevCtrlD0Ev=0x085f0788 _ZTV16CCDCDriveDevCtrl=0x095999d8 _ZN9CHBDevObjD2Ev=0x080753b4 _ZN20CSGDriveControlStub1D2Ev=0x0844b8f8 _ZN25CSGDriveControlClientBaseD2Ev=0x084490e0 _ZdlPv=0x0807e414 _ZThn288_N16CCDCDriveDevCtrlD1Ev=0x085f06d0 _ZThn272_N16CCDCDriveDevCtrlD1Ev=0x085f06e0 _ZThn20_N16CCDCDriveDevCtrlD1Ev=0x085f06f0 _ZThn288_N16CCDCDriveDevCtrlD0Ev=0x085f075c _ZThn272_N16CCDCDriveDevCtrlD0Ev=0x085f076c _ZThn20_N16CCDCDriveDevCtrlD0Ev=0x085f077c */
#include "CSGDriveControlClientBase.h"

#pragma interface

class CHBDevObj {
public:
    CHBDevObj();
    virtual ~CHBDevObj();

private:
    int m_4[4];
};

class CSGDriveControlStub1 {
public:
    CSGDriveControlStub1();
    virtual ~CSGDriveControlStub1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();

private:
    int m_4[62];
};

class CCDCDriveDevCtrl : public CHBDevObj, public CSGDriveControlStub1, public CSGDriveControlClientBase {
public:
    CCDCDriveDevCtrl();
    virtual ~CCDCDriveDevCtrl();
    virtual void request1();
    virtual void request2();
    virtual void request3();
    virtual void request4();
    virtual void request5();
    virtual void request6();
    virtual void request7();
    virtual void request8();
    virtual void request9();
    virtual void request10();
    virtual void request11();
    virtual void request12();
};

CCDCDriveDevCtrl::~CCDCDriveDevCtrl()
{
}
