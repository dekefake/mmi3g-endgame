/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21IMapViewInputListener=0x099fd7cc _ZN21IMapViewInputListenerC2Ev=0x0927e0a4 _ZN21IMapViewInputListenerD2Ev=0x0927e0bc */

#pragma interface

class IMapViewInputListener {
public:
    IMapViewInputListener();
    virtual ~IMapViewInputListener();
};

IMapViewInputListener::IMapViewInputListener()
{
}

IMapViewInputListener::~IMapViewInputListener()
{
}
