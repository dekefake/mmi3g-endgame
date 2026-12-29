/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CProfileManagerDeleteProfile=0x0968f868 _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN28CProfileManagerDeleteProfileC1EP29CProfileManagerCommandHandler=0x0889ec10 */

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerDeleteProfile : public CProfileManagerCommand {
public:
    CProfileManagerDeleteProfile(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerDeleteProfile();

private:
    int m_12;
    int m_16;
};

CProfileManagerDeleteProfile::CProfileManagerDeleteProfile(CProfileManagerCommandHandler *profileManagerCommandHandler)
{
    m_12 = 0;
    m_16 = 0;
}
