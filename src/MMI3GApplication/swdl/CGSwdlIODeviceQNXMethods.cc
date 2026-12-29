/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIODevice {
public:
    int close() __asm__("FUN_0808001c");
    int read(void *data, int size, int timeout) __asm__("FUN_0808008c");
    int write(const void *data, int size, int timeout) __asm__("FUN_0808017c");
    int lastResult() __asm__("FUN_08082e10");
    int isOpen() __asm__("FUN_08082e38");
    int devctl(int dcmd, void *data, int size, int *info, int timeout) __asm__("FUN_0808028c");

    int m_0;
};

class CGSwdlIODeviceQNX {
public:
    int close() __asm__("FUN_08fa126c");
    int read(void *buffer, int size, int timeout) __asm__("FUN_08fa1284");
    int write(const void *buffer, int size, int timeout) __asm__("FUN_08fa129c");
    int lastError() __asm__("FUN_08fa12cc");
    int isOpen() __asm__("FUN_08fa12e4");
    int devctl(int command, void *buffer, int size, int *info, int timeout) __asm__("FUN_08fa12b4");

private:
    int m_0;
    CIODevice m_close;
};

int CGSwdlIODeviceQNX::close()
{
    return m_close.close();
}

int CGSwdlIODeviceQNX::read(void *buffer, int size, int timeout)
{
    return m_close.read(buffer, size, timeout);
}

int CGSwdlIODeviceQNX::write(const void *buffer, int size, int timeout)
{
    return m_close.write(buffer, size, timeout);
}

int CGSwdlIODeviceQNX::lastError()
{
    return m_close.lastResult();
}

int CGSwdlIODeviceQNX::isOpen()
{
    return m_close.isOpen();
}

int CGSwdlIODeviceQNX::devctl(int command, void *buffer, int size, int *info, int timeout)
{
    return m_close.devctl(command, buffer, size, info, timeout);
}
