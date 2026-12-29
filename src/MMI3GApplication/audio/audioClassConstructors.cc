/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CLogicalSourceFactory=0x094e14d8 _ZN21CLogicalSourceFactoryC1Ev=0x08365450 _ZTV12CAudioObject=0x0959e5fc _ZN12CAudioObjectC1Ev=0x08600f94 */

#pragma interface

class CLogicalSourceFactory {
public:
    CLogicalSourceFactory();
    virtual void vf0();
};

class CAudioObject {
public:
    CAudioObject();
    virtual void vf0();
};
CLogicalSourceFactory::CLogicalSourceFactory()
{
}

CAudioObject::CAudioObject()
{
}
