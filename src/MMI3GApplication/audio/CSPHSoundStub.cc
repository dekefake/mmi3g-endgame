/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBAddressC1ERKS_=0x08072692 _ZN13CHBRequestKeyC1EiiRK10CHBAddress=0x080604ec */






struct CHBAddress {
    CHBAddress(const CHBAddress &o);
    int m_0;
    int m_4;
};

struct CHBRequestKey {
    CHBRequestKey(int id, int flags, const CHBAddress &sender);
    int m_id;
    int m_flags;
    CHBAddress m_sender;
};

struct CConn {
    int m_id;
};

struct CSPHSoundRequest {
    char m_0[20];
    CHBAddress m_sender;
    char m_28[16];
    int m_kind;
    int m_id;
    int m_52;
    CConn m_conn;
    short m_value;
    unsigned char m_steps;
    int m_64;
    short m_68;
    CConn m_72;
    int m_76;
    int m_80;
    int m_84;
    int m_88;

    CHBAddress sender() const { return m_sender; }
};

class Attribute100 {
public:
    Attribute100 &operator=(const Attribute100 &other) __asm__("FUN_091aa286");

    int m_0;
};

class Attribute92 {
public:
    Attribute92 &operator=(const Attribute92 &other) __asm__("FUN_091aa242");

    int m_0;
};

class Attribute84 {
public:
    Attribute84 &operator=(const Attribute84 &other) __asm__("FUN_091aa202");

    int m_0;
};

class Attribute36 {
public:
    Attribute36 &operator=(const Attribute36 &other) __asm__("FUN_091aa06c");

    int m_0;
};

class Attribute20 {
public:
    Attribute20 &operator=(const Attribute20 &other) __asm__("FUN_091a9fe4");

    int m_0;
};

class CSPHSoundStub {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void requestSetVolume(const CConn &, const short &);
    virtual void requestGetVolume(const CConn &);
    virtual void requestIncreaseVolume(const CConn &, const unsigned char &);
    virtual void requestDecreaseVolume(const CConn &, const unsigned char &);
    virtual void requestSetBass(const CConn &, const short &);
    virtual void requestGetBass(const CConn &);
    virtual void requestIncreaseBass(const CConn &, const unsigned char &);
    virtual void requestDecreaseBass(const CConn &, const unsigned char &);
    virtual void requestSetTreble(const CConn &, const short &);
    virtual void requestGetTreble(const CConn &);
    virtual void requestIncreaseTreble(const CConn &, const unsigned char &);
    virtual void requestDecreaseTreble(const CConn &, const unsigned char &);
    virtual void requestSetFader(const CConn &, const short &);
    virtual void requestGetFader(const CConn &);
    virtual void requestIncreaseFader(const CConn &, const unsigned char &);
    virtual void requestDecreaseFader(const CConn &, const unsigned char &);
    virtual void requestSetBalance(const CConn &, const short &);
    virtual void requestGetBalance(const CConn &);
    virtual void requestIncreaseBalance(const CConn &, const unsigned char &);
    virtual void requestDecreaseBalance(const CConn &, const unsigned char &);
    virtual void requestSetSubwoofer(const CConn &, const short &);
    virtual void requestGetSubwoofer(const CConn &);
    virtual void requestSetSurroundLevel(const CConn &, const short &);
    virtual void requestGetSurroundLevel(const CConn &);
    virtual void requestSetVolumeLeveling(const CConn &, const short &);
    virtual void requestGetVolumeLeveling(const CConn &);
    virtual void requestSetSoundSet(const CConn &, const int &);
    virtual void requestGetSoundSet(const CConn &);
    virtual void requestSetDynSoundControl(const CConn &, const short &);
    virtual void requestGetDynSoundControl(const CConn &);
    virtual void requestSetInputGainOffset(const CConn &, const short &);
    virtual void requestGetInputGainOffset(const CConn &);
    virtual void requestSetLoweringEntertainment(const CConn &, const int &, const short &);
    virtual void requestGetLoweringEntertainment(const CConn &, const int &);
    virtual void request62(const CConn &);
    virtual void requestGetMenuVolumeRange(const CConn &);
    virtual void requestGetInputGainOffsetRange(const CConn &);
    virtual void requestSetSurroundOnOff(const CConn &, const int &);
    virtual void request66(const int &);
    virtual void request67(const int &, const int &);
    virtual void request68(const int &, const int &);
    void handleRequest(const CSPHSoundRequest &msg) __asm__("FUN_091ab0f4");
    void set220(const Attribute100 &value) __asm__("FUN_091ac2b8");
    void notify(unsigned id) __asm__("FUN_091ab950");
    void set200(const Attribute92 &value) __asm__("FUN_091ac378");
    void set192(const Attribute84 &value) __asm__("FUN_091ac3a8");
    void set144(const Attribute36 &value) __asm__("FUN_091ac4c8");
    void set128(const Attribute20 &value) __asm__("FUN_091ac528");

private:
    char m_4[96];
    int m_100;
    int m_pad104[6];
    Attribute20 m_128;
    int m_pad132[3];
    Attribute36 m_144;
    int m_pad148[11];
    Attribute84 m_192;
    int m_pad196;
    Attribute92 m_200;
    int m_pad204[4];
    Attribute100 m_220;
};

void CSPHSoundStub::handleRequest(const CSPHSoundRequest &msg)
{
    CHBRequestKey key(msg.m_id, 0, msg.sender());
    if (msg.m_kind == 0x100) {
        switch (msg.m_id) {
        case 37:
            request67(msg.m_84, msg.m_88);
            break;
        case 29:
            requestDecreaseBalance(msg.m_conn, msg.m_steps);
            break;
        case 28:
            requestDecreaseBass(msg.m_conn, msg.m_steps);
            break;
        case 30:
            requestDecreaseFader(msg.m_conn, msg.m_steps);
            break;
        case 31:
            requestDecreaseTreble(msg.m_conn, msg.m_steps);
            break;
        case 1:
            requestDecreaseVolume(msg.m_conn, msg.m_steps);
            break;
        case 10:
            requestGetBalance(msg.m_conn);
            break;
        case 7:
            requestGetBass(msg.m_conn);
            break;
        case 17:
            requestGetDynSoundControl(msg.m_conn);
            break;
        case 9:
            requestGetFader(msg.m_conn);
            break;
        case 33:
            requestGetInputGainOffset(msg.m_conn);
            break;
        case 36:
            requestGetInputGainOffsetRange(msg.m_conn);
            break;
        case 18:
            requestGetLoweringEntertainment(msg.m_conn, msg.m_76);
            break;
        case 40:
            request66(msg.m_76);
            break;
        case 35:
            requestGetMenuVolumeRange(msg.m_conn);
            break;
        case 21:
            requestGetSoundSet(msg.m_conn);
            break;
        case 20:
            requestGetSubwoofer(msg.m_conn);
            break;
        case 23:
            requestGetSurroundLevel(msg.m_conn);
            break;
        case 8:
            requestGetTreble(msg.m_conn);
            break;
        case 6:
            requestGetVolume(msg.m_conn);
            break;
        case 22:
            requestGetVolumeLeveling(msg.m_conn);
            break;
        case 38:
            request68(msg.m_84, msg.m_88);
            break;
        case 25:
            requestIncreaseBalance(msg.m_conn, msg.m_steps);
            break;
        case 24:
            requestIncreaseBass(msg.m_conn, msg.m_steps);
            break;
        case 26:
            requestIncreaseFader(msg.m_conn, msg.m_steps);
            break;
        case 27:
            requestIncreaseTreble(msg.m_conn, msg.m_steps);
            break;
        case 0:
            requestIncreaseVolume(msg.m_conn, msg.m_steps);
            break;
        case 34:
            request62(msg.m_conn);
            break;
        case 5:
            requestSetBalance(msg.m_conn, msg.m_value);
            break;
        case 2:
            requestSetBass(msg.m_conn, msg.m_value);
            break;
        case 11:
            requestSetDynSoundControl(msg.m_conn, msg.m_68);
            break;
        case 4:
            requestSetFader(msg.m_conn, msg.m_value);
            break;
        case 32:
            requestSetInputGainOffset(msg.m_conn, msg.m_value);
            break;
        case 16:
            requestSetLoweringEntertainment(msg.m_72, msg.m_76, msg.m_value);
            break;
        case 14:
            requestSetSoundSet(msg.m_conn, msg.m_64);
            break;
        case 19:
            requestSetSubwoofer(msg.m_conn, msg.m_value);
            break;
        case 12:
            requestSetSurroundLevel(msg.m_conn, msg.m_value);
            break;
        case 39:
            requestSetSurroundOnOff(msg.m_conn, msg.m_80);
            break;
        case 3:
            requestSetTreble(msg.m_conn, msg.m_value);
            break;
        case 15:
            requestSetVolume(msg.m_conn, msg.m_value);
            break;
        case 13:
            requestSetVolumeLeveling(msg.m_conn, msg.m_value);
            break;
        }
        m_100 = 0;
    }
}

void CSPHSoundStub::set220(const Attribute100 &value)
{
    m_220 = value;
    notify(-1073741811);
}

void CSPHSoundStub::set200(const Attribute92 &value)
{
    m_200 = value;
    notify(-1073741813);
}

void CSPHSoundStub::set192(const Attribute84 &value)
{
    m_192 = value;
    notify(-1073741816);
}

void CSPHSoundStub::set144(const Attribute36 &value)
{
    m_144 = value;
    notify(-1073741821);
}

void CSPHSoundStub::set128(const Attribute20 &value)
{
    m_128 = value;
    notify(-1073741823);
}
