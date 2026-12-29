/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CProfileManagerUpdateProfile=0x0968fa68 _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN28CProfileManagerUpdateProfileC1EP29CProfileManagerCommandHandler=0x0889f08c */

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerUpdateProfile : public CProfileManagerCommand {
public:
    CProfileManagerUpdateProfile(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerUpdateProfile();

private:
    int m_12;
};

CProfileManagerUpdateProfile::CProfileManagerUpdateProfile(CProfileManagerCommandHandler *profileManagerCommandHandler)
{
    m_12 = 0;
}
