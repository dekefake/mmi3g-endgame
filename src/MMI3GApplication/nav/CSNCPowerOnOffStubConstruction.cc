/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CSNCPowerOnOffStub=0x0986ca24 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN18CSNCPowerOnOffStubC2Ev=0x08e4cf48 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[28];
};

class CSNCPowerOnOffStub : public CHBStubBase {
public:
    CSNCPowerOnOffStub();
    virtual ~CSNCPowerOnOffStub();

private:
    int m_116;
    int m_120;
};

extern const char textSNCPowerOnOff[] __asm__("s_0986ca64");

CSNCPowerOnOffStub::CSNCPowerOnOffStub()
    : CHBStubBase(textSNCPowerOnOff, 8)
{
    m_116 = 0;
    m_120 = 0;
}
