/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CProfileManagerSetView=0x0968f39c _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN22CProfileManagerSetViewC1EP29CProfileManagerCommandHandler=0x0889de40 */

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerSetView : public CProfileManagerCommand {
public:
    CProfileManagerSetView(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerSetView();

private:
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

CProfileManagerSetView::CProfileManagerSetView(CProfileManagerCommandHandler *profileManagerCommandHandler)
{
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
}
