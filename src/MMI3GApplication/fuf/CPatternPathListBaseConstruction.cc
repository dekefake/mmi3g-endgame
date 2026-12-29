/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CPatternPathListBase=0x0986ddc8 _ZN10CFufObjectC2Ev=0x08084be0 _ZN20CPatternPathListBaseC2Ev=0x08e62d18 */

#pragma interface

class CFufObject {
public:
    CFufObject();
    virtual ~CFufObject();
};

class CPatternPathListBase : public CFufObject {
public:
    CPatternPathListBase();
    virtual ~CPatternPathListBase();
};

CPatternPathListBase::CPatternPathListBase()
{
}
