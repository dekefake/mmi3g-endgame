/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CLogFuncPropUnclassifiedObject=0x09403760 _ZN34CLogFuncPropUnclassifiedObjectBaseD2Ev=0x08df3f98 _ZN30CLogFuncPropUnclassifiedObjectD1Ev=0x08186dac _ZN30CLogFuncPropUnclassifiedObjectD0Ev=0x08186dcc _ZdlPv=0x0807e414 */

#pragma interface

class CLogFuncPropUnclassifiedObjectBase {
public:
    virtual ~CLogFuncPropUnclassifiedObjectBase();
};

class CLogFuncPropUnclassifiedObject : public CLogFuncPropUnclassifiedObjectBase {
public:
    virtual ~CLogFuncPropUnclassifiedObject();
};

CLogFuncPropUnclassifiedObject::~CLogFuncPropUnclassifiedObject()
{
}
