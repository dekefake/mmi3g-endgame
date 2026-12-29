/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CMostTextProperty=0x09804d78 _ZN19CHBFunctionPropertyC2Ev=0x080a0594 _ZN17CMostTextPropertyC2Ev=0x084f4cc0 */

#pragma interface

class CHBFunctionProperty {
public:
    CHBFunctionProperty();
    virtual ~CHBFunctionProperty();
};

class CMostTextProperty : public CHBFunctionProperty {
public:
    CMostTextProperty();
    virtual ~CMostTextProperty();
};

CMostTextProperty::CMostTextProperty()
{
}
