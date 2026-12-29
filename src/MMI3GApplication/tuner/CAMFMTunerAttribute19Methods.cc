/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAMFMTunerAttribute19;

class CAMFMTunerAttribute3 {
public:
    CAMFMTunerAttribute3 &operator=(const CAMFMTunerAttribute19 &v) __asm__("FUN_08446a04");

    int m_0[15];
};

class CAMFMTunerAttribute19 : public CAMFMTunerAttribute3 {
public:
    CAMFMTunerAttribute19 &operator=(const CAMFMTunerAttribute19 &v) __asm__("FUN_08446a44");

private:
    int m_60;
};

CAMFMTunerAttribute19 &CAMFMTunerAttribute19::operator=(const CAMFMTunerAttribute19 &v)
{
    CAMFMTunerAttribute3::operator=(v);
    m_60 = v.m_60;
    return *this;
}
