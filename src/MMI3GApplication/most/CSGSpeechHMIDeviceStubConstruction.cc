/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CSGSpeechHMIDeviceStub=0x0971d9c8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN22CSGSpeechHMIDeviceStubC2Ev=0x089c917c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CSGSpeechHMIDeviceStub : public CHBStubBase {
public:
    CSGSpeechHMIDeviceStub();
    virtual ~CSGSpeechHMIDeviceStub();

private:
    int m_112;
};

extern const char textSGSpeechHMIDevice[] __asm__("s_0971d9f4");

CSGSpeechHMIDeviceStub::CSGSpeechHMIDeviceStub()
    : CHBStubBase(textSGSpeechHMIDevice, 3)
{
    m_112 = 0;
}
