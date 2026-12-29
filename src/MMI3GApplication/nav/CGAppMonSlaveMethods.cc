/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBTimer {
public:
    void start(int milliseconds, int isSingleShot) __asm__("FUN_08094afc");

    int m_0;
};

class CGAppMonSlave {
public:
    void startErrorStorage(unsigned char diagAddress) __asm__("FUN_08de5e60");

private:
    int m_0[4];
    CHBTimer m_16;
    int m_20[6];
    int m_44;
    unsigned char m_48;
};

void CGAppMonSlave::startErrorStorage(unsigned char diagAddress)
{
    m_48 = diagAddress;
    m_44 = 1;
    m_16.start(2000, 1);
}
