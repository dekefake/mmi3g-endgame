/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavTrailMgtFromGRM {
public:
    void release(int value7) __asm__("FUN_081f53d0");

    int m_0;
};

class CSNCNavTrailMgtImpl {
public:
    void doReadNext(int isRestarted) __asm__("FUN_081f4868");
    void readNext(int isRestarted) __asm__("FUN_081f48e0");

private:
    int m_0[42];
    CNavTrailMgtFromGRM m_168;
};

void CSNCNavTrailMgtImpl::readNext(int isRestarted)
{
    doReadNext(isRestarted);
    m_168.release(isRestarted);
}
