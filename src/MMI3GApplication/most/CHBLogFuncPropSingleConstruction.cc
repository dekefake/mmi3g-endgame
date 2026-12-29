/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CHBLogFuncPropUnclassified=0x09801d1c _ZN18CHBLogFuncPropertyC2EP16CHBLogFuncConfig=0x08c5cc74 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV20CHBLogFuncPropSingle=0x09801f44 _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZN11SMostItem48C1Ev=0x081abf9c */

#pragma interface

class CHBLogFuncConfig;

class CHBLogFuncProperty {
public:
    CHBLogFuncProperty(CHBLogFuncConfig *logFuncConfig);
    virtual ~CHBLogFuncProperty();
};

class CHBLogFuncPropSingle : public CHBLogFuncProperty {
public:
    CHBLogFuncPropSingle(CHBLogFuncConfig *logFuncConfig);
    virtual ~CHBLogFuncPropSingle();
};

class CHBLogFuncPropUnclassified : public CHBLogFuncProperty {
public:
    CHBLogFuncPropUnclassified(CHBLogFuncConfig *logFuncConfig);
    virtual ~CHBLogFuncPropUnclassified();
};

class SMostItem48 {
public:
    SMostItem48();

    short m_0;
    short m_2;
    int m_4;
};

CHBLogFuncPropUnclassified::CHBLogFuncPropUnclassified(CHBLogFuncConfig *logFuncConfig)
    : CHBLogFuncProperty(logFuncConfig)
{
}

CHBLogFuncPropSingle::CHBLogFuncPropSingle(CHBLogFuncConfig *logFuncConfig)
    : CHBLogFuncProperty(logFuncConfig)
{
}

SMostItem48::SMostItem48()
{
    m_0 = 0;
    m_4 = 0;
}
