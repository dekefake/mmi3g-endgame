/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CHBNetBlockInformationStub=0x09859058 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN28CHBNetBlockDeviceInfoRequestC1Ev=0x08de90bc _ZN12CHBMprcEventC1Ev=0x08de9112 _ZN26CHBNetBlockInformationStubC2Ev=0x08de972c */

#pragma interface

class CHBMprcEvent {
public:
    CHBMprcEvent();

    int m_0;
};

class CHBNetBlockDeviceInfoRequest {
public:
    CHBNetBlockDeviceInfoRequest();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[28];
};

class CHBNetBlockInformationStub : public CHBStubBase {
public:
    CHBNetBlockInformationStub();
    virtual ~CHBNetBlockInformationStub();

private:
    CHBNetBlockDeviceInfoRequest m_116;
    CHBMprcEvent m_120;
    int m_124[2];
    int m_132;
    int m_136;
    int m_140;
    int m_144;
    int m_148;
};

extern const char textHBNetBlockInformation[] __asm__("s_0985909c");

CHBNetBlockInformationStub::CHBNetBlockInformationStub()
    : CHBStubBase(textHBNetBlockInformation, 9)
{
    m_132 = 0;
    m_136 = 0;
    m_140 = 0;
    m_144 = 0;
    m_148 = 0;
}
