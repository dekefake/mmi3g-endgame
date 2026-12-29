/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CSotLogTelegramD0Ev=0x08f34e38 _ZN15CSotLogTelegramdlEPv=0x082691b8 _ZN16CNavCustomBase_6D2Ev=0x082691c8 _ZN19CSotLogTelegramDataD1Ev=0x08e94d08 _ZTV15CSotLogTelegram=0x09924668 */
#pragma interface

class CSotLogTelegramData {
public:
    ~CSotLogTelegramData();

private:
    int m_0;
};

class CNavCustomBase_6 {
public:
    virtual ~CNavCustomBase_6();
};

class CSotLogTelegram : public CNavCustomBase_6 {
public:
    virtual ~CSotLogTelegram();
    void operator delete(void *telegram);

private:
    int m_4[36];
    CSotLogTelegramData m_data;
};

CSotLogTelegram::~CSotLogTelegram()
{
}
