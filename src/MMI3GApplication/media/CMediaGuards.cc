/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CIODevice;

class CIODevice {
public:
    void close() __asm__("FUN_0807ff4c");

    int m_0;
    int m_4;
};

int close(int) __asm__("FUN_0804d12c");

void CIODevice::close()
{
    if (m_4 != -1)
        ::close(m_4);
}
