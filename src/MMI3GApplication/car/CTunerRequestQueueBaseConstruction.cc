/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CTunerRequestQueueBase=0x0951b210 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN27CAMFMTunerEngineeringStatusC1Ev=0x08f6c864 _ZN22CTunerRequestQueueBaseC2Ev=0x08443da4 */

#pragma interface

class CAMFMTunerEngineeringStatus {
public:
    CAMFMTunerEngineeringStatus();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CTunerRequestQueueBase : public CHBStubBase {
public:
    CTunerRequestQueueBase();
    virtual ~CTunerRequestQueueBase();

private:
    CAMFMTunerEngineeringStatus m_108;
    int m_112[8];
    int m_144;
    int m_148;
};

extern const char textSGAMFMTunerEngineering[] __asm__("s_0951b2e4");

CTunerRequestQueueBase::CTunerRequestQueueBase()
    : CHBStubBase(textSGAMFMTunerEngineering, 37)
{
    m_144 = 0;
    m_148 = 0;
}
