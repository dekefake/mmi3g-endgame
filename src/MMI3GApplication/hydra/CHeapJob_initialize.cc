/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
class CHeapJob {
public:
    void initialize(int jobId, int isFree) __asm__("FUN_08ca7724");

private:
    int m_0;
    short m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40[40];
    int m_200;
    int m_204;
};

void CHeapJob::initialize(int jobId, int isFree)
{
    m_4 = jobId;
    m_8 = isFree;
    m_20 = 0;
    m_16 = 0;
    m_12 = 0;
    m_24 = 0;
    m_36 = 0;
    m_28 = 0;
    m_32 = 0;
    m_200 = 0;
    m_204 = 0;
}
