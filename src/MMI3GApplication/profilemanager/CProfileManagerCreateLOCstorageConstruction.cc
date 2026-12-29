/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CProfileManagerCreateLOCstorage=0x096900c0 _ZN22CProfileManagerCommandC2Ev=0x088a0580 _ZN31CProfileManagerCreateLOCstorageC1EP29CProfileManagerCommandHandler=0x088a01b0 */

#pragma interface

class CProfileManagerCommandHandler;

class CProfileManagerCommand {
public:
    CProfileManagerCommand();
    virtual ~CProfileManagerCommand();

    int m_4[2];
};

class CProfileManagerCreateLOCstorage : public CProfileManagerCommand {
public:
    CProfileManagerCreateLOCstorage(CProfileManagerCommandHandler *profileManagerCommandHandler);
    virtual ~CProfileManagerCreateLOCstorage();

private:
    int m_12;
};

CProfileManagerCreateLOCstorage::CProfileManagerCreateLOCstorage(CProfileManagerCommandHandler *profileManagerCommandHandler)
{
    m_12 = 0;
}
