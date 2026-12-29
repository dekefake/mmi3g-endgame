/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CGMmeRipIfBase=0x0951c7e0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CMmeRipIfBaseDataC1Ev=0x0845ace8 _ZN18CMmeRipIfBaseData2C1Ev=0x0845ad00 _ZN14CGMmeRipIfBaseC1Ev=0x0845ad40 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[39];
};

class CMmeRipIfBaseData {
public:
    CMmeRipIfBaseData();

    int m_0;
};

class CMmeRipIfBaseData2 {
public:
    CMmeRipIfBaseData2();

    int m_0;
};

class CGMmeRipIfBase : public CHBStubBase {
public:
    CGMmeRipIfBase();
    virtual ~CGMmeRipIfBase();

private:
    CMmeRipIfBaseData m_160;
    int m_164[9];
    CMmeRipIfBaseData2 m_200;
    int m_204;
    int m_208;
    int m_212;
    int m_216;
    int m_220;
    int m_224;
    int m_228;
};

extern const char textSGMmeRip[] __asm__("s_0951c878");

CGMmeRipIfBase::CGMmeRipIfBase()
    : CHBStubBase(textSGMmeRip, 30)
{
    m_208 = 0;
    m_212 = 0;
    m_216 = 0;
    m_220 = 0;
    m_224 = 0;
    m_228 = 0;
}
