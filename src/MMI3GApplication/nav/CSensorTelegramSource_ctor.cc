/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSensorNameC1Ev=0x0938369c _ZN12CGpsReceiverC1Ev=0x08e79214 _ZN21CSensorTelegramSourceC1Ev=0x093822b4 _ZTV21CSensorTelegramSource=0x09a1c4d4 */
#pragma interface

class CSensorName {
public:
    CSensorName();

private:
    int m_0;
};

class CGpsReceiver {
public:
    CGpsReceiver();

private:
    int m_0[130];
};

class CSensorTelegramSource {
public:
    CSensorTelegramSource();
    virtual ~CSensorTelegramSource();

private:
    CSensorName m_name;
    CGpsReceiver m_receiver;
    int m_528;
    int m_532;
};

CSensorTelegramSource::CSensorTelegramSource() : m_528(0), m_532(0)
{
}
