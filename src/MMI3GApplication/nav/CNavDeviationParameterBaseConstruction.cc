/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CNavDeviationParameterBase=0x0986a160 _ZN10CFufObjectC2Ev=0x08084be0 _ZN26CNavDeviationParameterBaseC2Ev=0x08e3ecc4 */

#pragma interface

class CFufObject {
public:
    CFufObject();
    virtual ~CFufObject();
};

class CNavDeviationParameterBase : public CFufObject {
public:
    CNavDeviationParameterBase();
    virtual ~CNavDeviationParameterBase();

private:
    int m_4;
};

CNavDeviationParameterBase::CNavDeviationParameterBase()
{
    m_4 = 0;
}
