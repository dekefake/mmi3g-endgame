/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBMessageStreamC1Ei=0x0807d454 _ZN16CHBMessageStreamD1Ev=0x0807d524 _ZN17CWindowControllerD0Ev=0x0923b9c0 _ZN26CHBFunctionPropMotherArrayD2Ev=0x08096ed4 _ZN35CHBFunctionPropDynamicArrayOfRecordD2Ev=0x080a4e58 _ZTV17CWindowController=0x099ef0f8 _ZdlPv=0x0807e414 */
#pragma interface

class CHBFunctionBase;
class CHBFunctionPropDynamicArrayOfRecord;
class CHBMOSTDeviceProxy;
class CHBFunctionPropMotherArray;
class CHBMessageStream;
class CWindowController;

class CHBFunctionBase {
public:
    void sendError(int, CHBMessageStream *, int) __asm__("FUN_08099f38");
};

class CHBFunctionPropDynamicArrayOfRecord {
public:
    virtual ~CHBFunctionPropDynamicArrayOfRecord();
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

    int m_pad4[128];
};

class CHBMOSTDeviceProxy {
public:
    virtual void vf00();
    void cancel(int) __asm__("FUN_08097e0c");
};

class CHBFunctionPropMotherArray : public CHBMOSTDeviceProxy {
public:
    ~CHBFunctionPropMotherArray();
};

class CHBMessageStream {
public:
    CHBMessageStream(int);
    ~CHBMessageStream();

    int m_pad0[6];
};

class CWindowController : public CHBFunctionPropDynamicArrayOfRecord, public CHBFunctionPropMotherArray {
public:
    virtual ~CWindowController();
};

void mostObjectCall(CHBFunctionBase *object, int value, int value2, int value3) __asm__("FUN_0923bd14");

CWindowController::~CWindowController()
{
    cancel(1);
}

void mostObjectCall(CHBFunctionBase *object, int value, int value2, int value3)
{
    CHBMessageStream stream(value2);
    object->sendError(value, &stream, value3);
}
