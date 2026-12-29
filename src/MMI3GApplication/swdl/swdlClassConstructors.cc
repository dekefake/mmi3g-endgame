/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CRBDiagModule=0x09a249f4 _ZN13CRBDiagModuleC1Ev=0x093a6db8 _ZN10CSwdlBase1C2Ev=0x086149b0 _ZTV28CASWDLStringSwdlEventMessage=0x095a5934 _ZN28CASWDLStringSwdlEventMessageC1Ev=0x086149f8 _ZN10CSwdlBase2C2Ev=0x086c76ac _ZTV20CASWDLEventProcessor=0x095c8a8c _ZN20CASWDLEventProcessorC1Ev=0x086cc35c */

#pragma interface

class CRBDiagModule {
public:
    CRBDiagModule();
    virtual void vf0();

private:
    int m_4;
};

class CSwdlBase1 {
public:
    CSwdlBase1();
    virtual void vf0();
};

class CASWDLStringSwdlEventMessage : public CSwdlBase1 {
public:
    CASWDLStringSwdlEventMessage();
    virtual void vf0();
};

class CSwdlBase2 {
public:
    CSwdlBase2();
    virtual void vf0();
};

class CASWDLEventProcessor : public CSwdlBase2 {
public:
    CASWDLEventProcessor();
    virtual void vf0();
};
CRBDiagModule::CRBDiagModule() : m_4(0)
{
}

CASWDLStringSwdlEventMessage::CASWDLStringSwdlEventMessage()
{
}

CASWDLEventProcessor::CASWDLEventProcessor()
{
}
