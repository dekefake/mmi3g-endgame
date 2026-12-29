/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21IMapViewInputListener=0x099fd7cc _ZN21IMapViewInputListenerD1Ev=0x0927e0d4 _ZN21IMapViewInputListenerD0Ev=0x0927e0ec _ZdlPv=0x0807e414 */

#pragma interface

class IMapViewInputListener {
public:
    virtual ~IMapViewInputListener();
};

IMapViewInputListener::~IMapViewInputListener()
{
}
