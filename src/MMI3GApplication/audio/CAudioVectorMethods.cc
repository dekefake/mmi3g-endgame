/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioVector {
public:
    unsigned char size() __asm__("FUN_0837dbfc");
    unsigned char connectionCount() __asm__("FUN_0837dc0e");
    int ampAvailable() __asm__("FUN_0837dbec");
    void set36(int value) __asm__("FUN_0837dbdc");

private:
    int m_0;
    int m_size;
    int m_8[3];
    int m_connectionCount;
    int m_pad24[3];
    int m_ampAvailable;
};

unsigned char CAudioVector::size()
{
    return m_size;
}

unsigned char CAudioVector::connectionCount()
{
    return m_connectionCount;
}

int CAudioVector::ampAvailable()
{
    return m_ampAvailable;
}

void CAudioVector::set36(int value)
{
    m_ampAvailable = value;
}
