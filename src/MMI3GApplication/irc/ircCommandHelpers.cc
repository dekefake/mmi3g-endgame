/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _Z16defaultDeviceKeyhPK14CHBMOSTDevices=0x0808b008 _ZN25CPDeviceAudiNetworkMaster10setField36ERP16CHBLogFuncConfigi=0x08c59950 _ZN25CPDeviceAudiNetworkMaster10setField20ERP16CHBLogFuncConfigi=0x08c599a8 _ZN25CPDeviceAudiNetworkMaster10setField16ERP16CHBLogFuncConfigi=0x08c59a00 _ZN23SSGTelephonyAttribute14aSERKS_=0x08f7e658 _ZN14CIrcDeviceDataD1Ev=0x09028fc8 _Z8ircClosei=0x09029330 _ZN18CGIrcStatusMessage7receiveEP9IIrcInput=0x0902989c _ZTV14CIrcDeviceData=0x0997c128 _ZN13CHBMOSTDeviceC1Ettti=0x08063ac0 _ZN13CHBMOSTDeviceD1Ev=0x08063ade _ZN16CHBLogFuncConfigC1ERKS_=0x08c6d298 _ZN16CHBLogFuncConfigD1Ev=0x08c6d264 _ZN17CGIrcFileContentsD1Ev=0x09028f34 _ZN12CHBErrorDataD1Ev=0x08c7aa60 */
#pragma interface

void operator delete(void *ptr) throw() __asm__("FUN_0807e414");
extern "C" int close(int fd) __asm__("FUN_0804d12c");
extern "C" int *__get_errno_ptr() __asm__("FUN_0804acc0");

class CHBMOSTDevice {
    int m_data[3];
public:
    CHBMOSTDevice(unsigned short a, unsigned short b, unsigned short c, int d);
    ~CHBMOSTDevice();
};

struct CMostAddress {
    unsigned short m_pad;
    unsigned short m_fblockInst;
};

struct CHBMOSTDevices {
    int m_count;
    const CMostAddress &at(int i) const __asm__("FUN_08085cd4");
};

int findMostDevice(const CHBMOSTDevice &key, const CHBMOSTDevices *devices) __asm__("FUN_08065b9c");

int defaultDeviceKey(unsigned char fblock, const CHBMOSTDevices *devices) {
    CHBMOSTDevice key(32767, fblock << 8, 0, 1);
    int idx = findMostDevice(key, devices);
    int res = 255;
    if (idx >= 0 && devices->m_count > idx) {
        if ((devices->at(idx).m_fblockInst >> 8) == fblock) {
            res = (unsigned char)devices->at(idx).m_fblockInst;
        }
    }
    return res;
}

class CHBLogFuncConfig {
public:
    int m_pad0[4];
    int m_16;
    int m_20;
    int m_pad1[3];
    int m_36;
    int m_pad2[11];
    int m_84;
    CHBLogFuncConfig(const CHBLogFuncConfig &other);
    ~CHBLogFuncConfig();
};

class CPDeviceAudiNetworkMaster {
public:
    void change(CHBLogFuncConfig *cfg, CHBLogFuncConfig *&current) __asm__("FUN_08c59868");
    void setField36(CHBLogFuncConfig *&current, int val);
    void setField20(CHBLogFuncConfig *&current, int val);
    void setField16(CHBLogFuncConfig *&current, int val);
};

void CPDeviceAudiNetworkMaster::setField36(CHBLogFuncConfig *&current, int val) {
    if (val != current->m_36) {
        CHBLogFuncConfig copy(*current);
        copy.m_84 = 0;
        copy.m_36 = val;
        change(&copy, current);
    }
}

void CPDeviceAudiNetworkMaster::setField20(CHBLogFuncConfig *&current, int val) {
    if (val != current->m_20) {
        CHBLogFuncConfig copy(*current);
        copy.m_84 = 0;
        copy.m_20 = val;
        change(&copy, current);
    }
}

void CPDeviceAudiNetworkMaster::setField16(CHBLogFuncConfig *&current, int val) {
    if (val != current->m_16) {
        CHBLogFuncConfig copy(*current);
        copy.m_84 = 0;
        copy.m_16 = val;
        change(&copy, current);
    }
}

struct STelephonyAttrSub {
    STelephonyAttrSub &operator=(const STelephonyAttrSub &other) __asm__("FUN_08f7e618");
};

class SSGTelephonyAttribute14 {
    int m_pad;
    STelephonyAttrSub m_sub;
public:
    SSGTelephonyAttribute14 &operator=(const SSGTelephonyAttribute14 &other);
};

SSGTelephonyAttribute14 &SSGTelephonyAttribute14::operator=(const SSGTelephonyAttribute14 &other) {
    if (this != &other) {
        m_sub = other.m_sub;
    }
    return *this;
}

class CGIrcFileContents {
public:
    ~CGIrcFileContents();
};

class CHBErrorData {
public:
    ~CHBErrorData();
};

struct CIrcBase1 {
    virtual void b1v0();
    virtual void b1v1();
    virtual void b1v2();
    virtual void b1v3();
};

struct CIrcBase2 {
    virtual void b2v0();
};

class CIrcDeviceData : public CIrcBase1, public CIrcBase2 {
    int m_pad;
    CGIrcFileContents *m_contents;
    CHBErrorData *m_error;
    int m_state;
public:
    ~CIrcDeviceData();
};

CIrcDeviceData::~CIrcDeviceData() {
    if (m_contents != 0) {
        delete m_contents;
        m_contents = 0;
    }
    if (m_error != 0) {
        delete m_error;
        m_error = 0;
    }
    m_state = 0;
}

int ircClose(int fd) {
    int r;
    do {
        r = close(fd);
    } while (r == -1 && *__get_errno_ptr() == 4);
    return r;
}

struct IIrcInput;

class CGIrcStatusMessageBase {
public:
    int receiveBase(IIrcInput *input) __asm__("FUN_090297c8");
};

class CGIrcStatusMessage : public CGIrcStatusMessageBase {
    char m_pad[2060];
    char m_type;
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int receive(IIrcInput *input);
};

int CGIrcStatusMessage::receive(IIrcInput *input) {
    if (!receiveBase(input)) {
        return 0;
    }
    return m_type == 7;
}
