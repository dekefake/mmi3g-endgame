/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CGRouteLevelList=0x0984534c _ZN19CRouteLevelListBaseC2Ev=0x08d87ae0 _ZN16CGRouteLevelListC1Ei=0x08d85424 */

#pragma interface

class CRouteLevelListBase {
public:
    CRouteLevelListBase();
    virtual ~CRouteLevelListBase();
};

class CGRouteLevelList : public CRouteLevelListBase {
public:
    CGRouteLevelList(int value);
    virtual ~CGRouteLevelList();
};

CGRouteLevelList::CGRouteLevelList(int value)
{
}
