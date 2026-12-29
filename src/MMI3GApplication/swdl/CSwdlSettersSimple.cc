/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSwdlHandle;

class CSwdlHandle {
public:
    static bool open(CSwdlHandle *handle, int fd) __asm__("FUN_086edb90");

    int m_0;
    int m_4;
};

bool CSwdlHandle::open(CSwdlHandle *handle, int fd)
{
    if (handle->m_0)
        return false;
    handle->m_4 = fd;
    handle->m_0 = 1;
    return true;
}
