/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN24CLwtBlockCalculationBaseD2Ev=0x08f0e550 _ZN25CLwtLoadedBlockLockerBaseD2Ev=0x08f0e760 _ZTV25CLwtLoadedBlockLockerBase=0x0991ead8 _ZdlPv=0x0807e414 */
#pragma interface

class CLwtBlockCalculationBase;
class CLwtLoadedBlockLockerBase;

class CLwtBlockCalculationBase {
public:
    virtual ~CLwtBlockCalculationBase();
};

class CLwtLoadedBlockLockerBase : public CLwtBlockCalculationBase {
public:
    virtual ~CLwtLoadedBlockLockerBase();
};

CLwtLoadedBlockLockerBase::~CLwtLoadedBlockLockerBase()
{
}
