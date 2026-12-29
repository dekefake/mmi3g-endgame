/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAMFMTunerAttribute19 {
public:
    CAMFMTunerAttribute19 &operator=(const CAMFMTunerAttribute19 &v) __asm__("FUN_08446a44");

    int m_0;
};

class CAMFMTunerAttribute3 {
public:
    CAMFMTunerAttribute3 &operator=(const CAMFMTunerAttribute19 &v) __asm__("FUN_08446a04");

    int m_0;
};

class CGAMFMTunerStub {
public:
    void notify(unsigned code) __asm__("FUN_08446a6c");

    int m_0[42];
};

class CGAMFMTunerStubBase : public CGAMFMTunerStub {
public:
    void vf34(const CAMFMTunerAttribute19 &value) __asm__("FUN_084474b0");
    void vf30(const CAMFMTunerAttribute19 &value) __asm__("FUN_084474e0");
    void setAMFMTunerAttribute19(const CAMFMTunerAttribute19 &value) __asm__("FUN_08447624");

private:
    CAMFMTunerAttribute3 m_168;
    int m_172[17];
    CAMFMTunerAttribute3 m_240;
    int m_244[14];
    CAMFMTunerAttribute19 m_300;
};

void CGAMFMTunerStubBase::vf34(const CAMFMTunerAttribute19 &value)
{
    m_300 = value;
    notify(0xc0000013);
}

void CGAMFMTunerStubBase::vf30(const CAMFMTunerAttribute19 &value)
{
    m_240 = value;
    notify(0xc0000007);
}

void CGAMFMTunerStubBase::setAMFMTunerAttribute19(const CAMFMTunerAttribute19 &value)
{
    m_168 = value;
    notify(0xc0000003);
}
