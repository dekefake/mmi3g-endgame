/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CEngineeringActionHandlerBase=0x094944b0 _ZN29CEngineeringActionHandlerBaseC1Ev=0x08365168 _ZTV27CExclusiveActionHandlerBase=0x0949454c _ZN27CExclusiveActionHandlerBaseC1Ev=0x083651dc _ZN11CTunerBase1C2Ev=0x08df3e90 _ZTV30CLogFuncPropUnclassifiedObject=0x09403760 _ZN30CLogFuncPropUnclassifiedObjectC1Ev=0x08186d88 */

#pragma interface

class CEngineeringActionHandlerBase {
public:
    CEngineeringActionHandlerBase();
    virtual void vf0();

private:
    int m_4;
};

class CExclusiveActionHandlerBase {
public:
    CExclusiveActionHandlerBase();
    virtual void vf0();

private:
    int m_4;
};

class CTunerBase1 {
public:
    CTunerBase1();
    virtual void vf0();
};

class CLogFuncPropUnclassifiedObject : public CTunerBase1 {
public:
    CLogFuncPropUnclassifiedObject();
    virtual void vf0();
};
CEngineeringActionHandlerBase::CEngineeringActionHandlerBase() : m_4(0)
{
}

CExclusiveActionHandlerBase::CExclusiveActionHandlerBase() : m_4(0)
{
}

CLogFuncPropUnclassifiedObject::CLogFuncPropUnclassifiedObject()
{
}
