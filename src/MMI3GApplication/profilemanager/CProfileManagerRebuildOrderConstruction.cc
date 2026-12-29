/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV27CProfileManagerRebuildOrder=0x0968e230 _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN27CProfileManagerRebuildOrderC1EP29CProfileManagerCommandHandler=0x0889ad24 */

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerRebuildOrder : public CProfileManagerCommand {
public:
    CProfileManagerRebuildOrder(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerRebuildOrder();

private:
    int m_12;
};

CProfileManagerRebuildOrder::CProfileManagerRebuildOrder(CProfileManagerCommandHandler *profileManagerCommandHandler)
{
    m_12 = 0;
}
