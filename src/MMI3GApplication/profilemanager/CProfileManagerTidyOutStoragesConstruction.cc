/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CProfileManagerTidyOutStorages=0x0968e66c _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN30CProfileManagerTidyOutStoragesC1EP29CProfileManagerCommandHandler=0x0889b96c */

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerTidyOutStorages : public CProfileManagerCommand {
public:
    CProfileManagerTidyOutStorages(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerTidyOutStorages();

private:
    int m_12;
    int m_16;
};

CProfileManagerTidyOutStorages::CProfileManagerTidyOutStorages(CProfileManagerCommandHandler *profileManagerCommandHandler)
{
    m_12 = 0;
    m_16 = 0;
}
