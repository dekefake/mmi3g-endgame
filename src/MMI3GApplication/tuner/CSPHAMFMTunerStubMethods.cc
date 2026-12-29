/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */


class AMFMTunerStubValueA {
public:
    AMFMTunerStubValueA &operator=(const AMFMTunerStubValueA &other) __asm__("FUN_090734c4");

    int m_0;
};

class AMFMTunerStubValueB {
public:
    AMFMTunerStubValueB &operator=(const AMFMTunerStubValueB &other) __asm__("FUN_0912aacc");

    int m_0;
};

class AMFMTunerStubValueD {
public:
    AMFMTunerStubValueD &operator=(const AMFMTunerStubValueD &other) __asm__("FUN_090737f4");

    int m_0;
};

class CHBLogDevInfo {
public:
    CHBLogDevInfo &operator=(const CHBLogDevInfo &other) __asm__("FUN_0808ab5c");

    int m_0;
};

class AMFMTunerValueC {
public:
    AMFMTunerValueC &operator=(const AMFMTunerValueC &other) __asm__("FUN_0912ae90");

    int m_0;
};

class CSPHAMFMTunerStub {
public:
    void notifyChanged(unsigned id) __asm__("FUN_0912aed0");
    void setAMFMTunerStubValueD(const AMFMTunerStubValueD &value) __asm__("FUN_0912b530");
    void setLogDevInfo(const CHBLogDevInfo &value) __asm__("FUN_0912b560");
    void setAMFMTunerStubValueB(const AMFMTunerStubValueB &value) __asm__("FUN_0912b5c0");
    void setAMFMTunerStubValueA(const AMFMTunerStubValueA &value) __asm__("FUN_0912b5ec");
    void set184(const AMFMTunerValueC &value) __asm__("FUN_0912b618");

private:
    int m_0[27];
    AMFMTunerStubValueA m_108;
    int m_112[3];
    AMFMTunerStubValueB m_124;
    int m_128[10];
    CHBLogDevInfo m_168;
    int m_172[3];
    AMFMTunerValueC m_184;
    int m_pad188[7];
    AMFMTunerStubValueD m_216;
};

void CSPHAMFMTunerStub::setAMFMTunerStubValueD(const AMFMTunerStubValueD &value)
{
    m_216 = value;
    notifyChanged(0xc0000007);
}

void CSPHAMFMTunerStub::setLogDevInfo(const CHBLogDevInfo &value)
{
    m_168 = value;
    notifyChanged(0xc0000009);
}

void CSPHAMFMTunerStub::setAMFMTunerStubValueB(const AMFMTunerStubValueB &value)
{
    m_124 = value;
    notifyChanged(0xc0000002);
}

void CSPHAMFMTunerStub::setAMFMTunerStubValueA(const AMFMTunerStubValueA &value)
{
    m_108 = value;
    notifyChanged(0xc0000000);
}

void CSPHAMFMTunerStub::set184(const AMFMTunerValueC &value)
{
    m_184 = value;
    notifyChanged(-1073741818);
}
