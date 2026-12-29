/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CSGTimeStub=0x0955b16c _ZN15CSGTimeStubBaseC2Ev=0x085541bc _ZN11CSGTimeStubC2Ev=0x08554088 */

#pragma interface

class CSGTimeStubBase {
public:
    CSGTimeStubBase();
    virtual ~CSGTimeStubBase();
};

class CSGTimeStub : public CSGTimeStubBase {
public:
    CSGTimeStub();
    virtual ~CSGTimeStub();
};

CSGTimeStub::CSGTimeStub()
{
}
