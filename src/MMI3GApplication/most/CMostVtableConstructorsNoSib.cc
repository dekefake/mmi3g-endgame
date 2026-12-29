/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV18CHBLogFuncProperty=0x09802504 _ZN14CHBLogFuncBaseC2Eiii=0x08c6db48 _ZN18CHBLogFuncPropertyC1Eiii=0x08c5cc74 */
#pragma interface

void constructCHBParameterList(int) __asm__("FUN_0809e100");
void constructCHBParameterMask(int) __asm__("FUN_0809b4a8");
int evalMemberEpsilon(int) __asm__("FUN_0809b4a8");

class CHBLogFuncBase {
public:
    CHBLogFuncBase(int, int, int);
    virtual void vf0();
};

class CHBLogFuncProperty : public CHBLogFuncBase {
public:
    CHBLogFuncProperty(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[57];
    int m_232;
    int m_236;
    int m_pad1[4];
    int m_256;
    int m_pad2[4];
    int m_276;
    int m_pad3[4];
    int m_296;
    int m_pad4[4];
    int m_316;
    int m_pad5[4];
    int m_336;
    int m_pad6[4];
    int m_356;
    int m_pad7[4];
    int m_376;
    int m_pad8[2];
    int m_388;
    int m_pad9[2];
    int m_400;
    int m_pad10[2];
    int m_412;
};

CHBLogFuncProperty::CHBLogFuncProperty(int b, int c, int d) : CHBLogFuncBase(b, c, d)
{
    m_232 = 0;
    constructCHBParameterList((int)&m_236);
    constructCHBParameterList((int)&m_256);
    constructCHBParameterList((int)&m_276);
    constructCHBParameterList((int)&m_296);
    constructCHBParameterList((int)&m_316);
    constructCHBParameterList((int)&m_336);
    constructCHBParameterList((int)&m_356);
    constructCHBParameterMask((int)&m_376);
    constructCHBParameterMask((int)&m_388);
    constructCHBParameterMask((int)&m_400);
    int t12 = evalMemberEpsilon((int)&m_412);
}
