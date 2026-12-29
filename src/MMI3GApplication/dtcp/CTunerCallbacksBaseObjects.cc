/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTunerCallbacksBase=0x0951b134 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16CTunerRadioTextsC1Ev=0x08f6c718 _ZN19CTunerCallbacksBaseC2Ev=0x08442f88 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CTunerRadioTexts {
public:
    CTunerRadioTexts();

    int m_0;
};

class CTunerCallbacksBase : public CHBStubBase {
public:
    CTunerCallbacksBase();
    virtual ~CTunerCallbacksBase();

private:
    CTunerRadioTexts m_112;
    int m_116[6];
    int m_140;
    int m_144;
};

extern const char textSGHDTuner[] __asm__("s_0951b164");

CTunerCallbacksBase::CTunerCallbacksBase()
    : CHBStubBase(textSGHDTuner, 4)
{
    m_140 = 0;
    m_144 = 0;
}
