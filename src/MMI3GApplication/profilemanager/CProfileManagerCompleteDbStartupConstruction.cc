/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV32CProfileManagerCompleteDbStartup=0x0968e380 _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN32CProfileManagerCompleteDbStartupC1EP29CProfileManagerCommandHandler=0x0889aff8 */

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerCompleteDbStartup : public CProfileManagerCommand {
public:
    CProfileManagerCompleteDbStartup(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerCompleteDbStartup();

private:
    int m_12;
};

CProfileManagerCompleteDbStartup::CProfileManagerCompleteDbStartup(CProfileManagerCommandHandler *profileManagerCommandHandler)
{
    m_12 = 0;
}
