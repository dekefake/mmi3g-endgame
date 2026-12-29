/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSGMicrophoneStub=0x09952074 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN25CSGMicrophoneResponseDataC1Ev=0x08f73bcc _ZN17CSGMicrophoneStubC2Ev=0x08fb55c8 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[30];
};

class CSGMicrophoneResponseData {
public:
    CSGMicrophoneResponseData();

    int m_0;
};

class CSGMicrophoneStub : public CHBStubBase {
public:
    CSGMicrophoneStub();
    virtual ~CSGMicrophoneStub();

private:
    CSGMicrophoneResponseData m_124;
    int m_128[3];
    int m_140;
    int m_144;
    int m_148;
    int m_152;
    int m_156;
};

extern const char textSGMicrophone[] __asm__("s_099520b4");

CSGMicrophoneStub::CSGMicrophoneStub()
    : CHBStubBase(textSGMicrophone, 8)
{
    m_140 = 0;
    m_144 = 0;
    m_148 = 0;
    m_152 = 0;
    m_156 = 0;
}
