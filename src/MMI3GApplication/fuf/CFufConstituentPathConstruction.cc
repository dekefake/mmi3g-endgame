/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CFufConstituentPath=0x0986efd0 _ZN20CConstituentPathBaseD2Ev=0x08e64020 _ZN19CFufConstituentPathD1Ev=0x08e771ec _ZN19CFufConstituentPathD0Ev=0x08e7720c _ZdlPv=0x0807e414 */

#pragma interface

class CConstituentPathBase {
public:
    virtual ~CConstituentPathBase();
};

class CFufConstituentPath : public CConstituentPathBase {
public:
    virtual ~CFufConstituentPath();
};

CFufConstituentPath::~CFufConstituentPath()
{
}
