/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN12CAmpResolverC1Ev=0x0836d98c _ZTV12CAmpResolver=0x09497148 */
#include "CHBTrace.h"

#pragma interface

class CMostPayload {
public:
    ~CMostPayload();
    CMostPayload();

    int m_pad[6];
};

class CAmpResolver {
public:
    CAmpResolver();
    virtual ~CAmpResolver();

    int m_value;
    int m_pad[4];
    int m_value2;
};

class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CGResourcePrioManagerLC {
public:
    void set(int value) __asm__("FUN_08387688");

    int m_pad[14];
    short m_value;
};

class CAudioMngPersistenceData {
public:
    int m_pad[6];
    int m_value;
};

class CAmpSendTargetSubwooferSetGet2Data {
public:
    int m_pad[97];
    CChangeFlags m_changeFlags;
};

void resolveAmpInstID() __asm__("FUN_0836da00");
extern const CHBTraceInfo traceGlobal __asm__("d_09cd9198");
extern const CHBTraceInfo traceInfo __asm__("d_09cd95f0");
extern const char sICAmpResolverCAmpResolver[] __asm__("s_0949719c");
extern const char sRPMLCApplicationId0x[] __asm__("s_094e4500");

int handle2(void (*)(), const int *, int) __asm__("FUN_0836d708");
void handle(const int *, CAmpResolver *) __asm__("FUN_0836d960");
void update(CAudioMngPersistenceData *audioMngPersistenceData) __asm__("FUN_0836ced0");
int set(CAmpSendTargetSubwooferSetGet2Data *ampSendTargetSubwooferSetGet2Data) __asm__("FUN_08371e84");

void update(CAudioMngPersistenceData *audioMngPersistenceData)
{
    if (audioMngPersistenceData->m_value)
        CMostPayload mostPayload;
}

CAmpResolver::CAmpResolver()
{
    handle(&m_value, this);
    m_value2 = handle2(resolveAmpInstID, &m_value, 0);
    CHBTrace trace(&traceGlobal);
    trace.info(sICAmpResolverCAmpResolver);
}

int set(CAmpSendTargetSubwooferSetGet2Data *ampSendTargetSubwooferSetGet2Data)
{
    if (!ampSendTargetSubwooferSetGet2Data->m_changeFlags.isSet(0))
        ampSendTargetSubwooferSetGet2Data->m_changeFlags.set(0);
    if (!ampSendTargetSubwooferSetGet2Data->m_changeFlags.isSet(1))
        ampSendTargetSubwooferSetGet2Data->m_changeFlags.set(1);
    if (!ampSendTargetSubwooferSetGet2Data->m_changeFlags.isSet(2))
        ampSendTargetSubwooferSetGet2Data->m_changeFlags.set(2);
    return 1;
}

void CGResourcePrioManagerLC::set(int value)
{
    CHBTrace trace(&traceInfo);
    m_value = value;
    trace.info(sRPMLCApplicationId0x, value);
}
