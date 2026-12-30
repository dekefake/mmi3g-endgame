/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CHBLogFuncPropertyC2Ei=0x08c5cc74 _ZN20CHBLogFuncPropRecordC1Ei=0x08186f54 _ZTV20CHBLogFuncPropRecord=0x09802144 */
#pragma interface

class CHBLogFuncProperty {
public:
    CHBLogFuncProperty(int);
    virtual void vf00();

    char m_unused4[422];
};

class CHBLogFuncPropRecord : public CHBLogFuncProperty {
public:
    CHBLogFuncPropRecord(int value);

    signed char m_426;
};

CHBLogFuncPropRecord::CHBLogFuncPropRecord(int value)
    : CHBLogFuncProperty(value), m_426(0)
{
}
