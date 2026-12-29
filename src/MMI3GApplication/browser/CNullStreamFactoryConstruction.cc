/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CNullStreamFactory=0x094f5070 _ZN22CNullStreamFactoryBaseC2Ev=0x08f8e088 _ZN18CNullStreamFactoryC1Ev=0x083c7994 */

#pragma interface

class CNullStreamFactoryBase {
public:
    CNullStreamFactoryBase();
    virtual ~CNullStreamFactoryBase();
};

class CNullStreamFactory : public CNullStreamFactoryBase {
public:
    CNullStreamFactory();
    virtual ~CNullStreamFactory();
};

CNullStreamFactory::CNullStreamFactory()
{
}
