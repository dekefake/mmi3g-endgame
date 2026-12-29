/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CProfileManagerMoveHomeProfile=0x0968e874 _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN30CProfileManagerMoveHomeProfileC1EP29CProfileManagerCommandHandler=0x0889bcb0 */

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerMoveHomeProfile : public CProfileManagerCommand {
public:
    CProfileManagerMoveHomeProfile(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerMoveHomeProfile();

private:
    int m_12;
};

CProfileManagerMoveHomeProfile::CProfileManagerMoveHomeProfile(CProfileManagerCommandHandler *profileManagerCommandHandler)
{
    m_12 = 0;
}
