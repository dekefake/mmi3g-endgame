/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavLocationC1Ev=0x08343ed8 _ZN16CExploreItemListC1Ev=0x083f0844 _ZN17CWindowControllerD1Ev=0x0923b900 _ZN21CSGMmeExploreResponseC1EP12EventObject2=0x084550e4 _ZN21CSGSActiveHMIResponseC1EP12EventObject3=0x08dcdf44 _ZN26CHBFunctionPropMotherArrayD2Ev=0x08096ed4 _ZN35CHBFunctionPropDynamicArrayOfRecordD2Ev=0x080a4e58 _ZdlPv=0x0807e414 _ZTV17CWindowController=0x099ef0f8 */
#pragma interface

extern char hbEmptyString[] __asm__("d_09a31390");

class CMmeExploreResponse2Value1;
class CExploreItemList;
class CHBFunctionPropDynamicArrayOfRecord;
class CHBMOSTDeviceProxy;
class CHBFunctionPropMotherArray;
class CHBString;
class CNavLocation;
class CSGMmeExploreResponse;
class CSGSActiveHMIResponse;
class CWindowController;
struct EventObject2;
struct EventObject3;

class CMmeExploreResponse2Value1 {
public:
    int operator=(void *) __asm__("FUN_083f16e8");
};

class CExploreItemList : public CMmeExploreResponse2Value1 {
public:
    CExploreItemList();

    int m_0;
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

class CHBString {
public:
    CHBString() : m_0(hbEmptyString) {}
    void operator=(void *) __asm__("FUN_080641d0");

    char *m_0;
};

class CNavLocation {
public:
    CNavLocation();
    int operator=(void *) __asm__("FUN_0834498c");

    int m_0;
};

class CSGMmeExploreResponse {
public:
    CSGMmeExploreResponse(EventObject2 *);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CHBString m_16;
    CHBString m_20;
    CExploreItemList m_24;
};

class CSGSActiveHMIResponse {
public:
    CSGSActiveHMIResponse(EventObject3 *);

    int m_0;
    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_pad16[7];
    int m_44;
    CNavLocation m_48;
};

class CWindowController : public CHBFunctionPropDynamicArrayOfRecord, public CHBFunctionPropMotherArray {
public:
    virtual ~CWindowController();
};

struct EventObject2 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    char m_16[4];
    char m_20[4];
    char m_24[4];
};

struct EventObject3 {
    int m_0;
    int m_4;
    int m_8;
    char m_12[32];
    int m_44;
    char m_48[4];
};

CSGMmeExploreResponse::CSGMmeExploreResponse(EventObject2 *data)
{
    m_0 = data->m_0;
    m_4 = data->m_4;
    m_8 = data->m_8;
    m_12 = data->m_12;
    m_16 = data->m_16;
    m_20 = data->m_20;
    *(CMmeExploreResponse2Value1 *)&m_24 = data->m_24;
}

CSGSActiveHMIResponse::CSGSActiveHMIResponse(EventObject3 *data)
{
    m_0 = data->m_0;
    m_4 = data->m_4;
    m_8 = data->m_8;
    m_12 = data->m_12;
    m_44 = data->m_44;
    m_48 = data->m_48;
}

CWindowController::~CWindowController()
{
    cancel(1);
}
