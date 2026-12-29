/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGIrcFileIOStream {
public:
    void close() __asm__("FUN_09029434");

    int m_0;
};

class CGIrcDevice {
public:
    void close() __asm__("FUN_09029674");

private:
    int m_0;
    CGIrcFileIOStream m_4;
};

void CGIrcDevice::close()
{
    m_4.close();
}
