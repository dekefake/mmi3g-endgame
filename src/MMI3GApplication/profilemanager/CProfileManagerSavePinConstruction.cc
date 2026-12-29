/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CProfileManagerSavePin=0x0968ef80 _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN22CProfileManagerSavePinC1EP29CProfileManagerCommandHandler=0x0889d250 */

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerSavePin : public CProfileManagerCommand {
public:
    CProfileManagerSavePin(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerSavePin();

private:
    int m_12;
};

CProfileManagerSavePin::CProfileManagerSavePin(CProfileManagerCommandHandler *profileManagerCommandHandler)
{
    m_12 = 0;
}
