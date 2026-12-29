/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14CHBLogFuncBaseC2EP16CHBLogFuncConfig=0x08c6db48 _ZN16CHBParameterListC1Ev=0x0809e100 _ZN16CHBParameterMaskC1Ev=0x0809b4a8 _ZN18CHBLogFuncPropertyC1EP16CHBLogFuncConfig=0x08c5cc74 _ZTV18CHBLogFuncProperty=0x09802504 */
#pragma interface

struct CHBLogFuncConfig;

class CHBLogFuncBase {
public:
    CHBLogFuncBase(CHBLogFuncConfig *config);
    virtual void vf00();

    int m_4[57];
};

class CHBParameterList {
public:
    CHBParameterList();

    int m_0[5];
};

class CHBParameterMask {
public:
    CHBParameterMask();

    int m_0[3];
};

class CHBLogFuncProperty : public CHBLogFuncBase {
public:
    CHBLogFuncProperty(CHBLogFuncConfig *config);

private:
    int m_232;
    CHBParameterList m_236;
    CHBParameterList m_256;
    CHBParameterList m_276;
    CHBParameterList m_296;
    CHBParameterList m_316;
    CHBParameterList m_336;
    CHBParameterList m_356;
    CHBParameterMask m_376;
    CHBParameterMask m_388;
    CHBParameterMask m_400;
    CHBParameterMask m_412;
};

CHBLogFuncProperty::CHBLogFuncProperty(CHBLogFuncConfig *config) : CHBLogFuncBase(config), m_232(0)
{
}
