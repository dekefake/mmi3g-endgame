/* cflags: -gcc=3.4 -O3 -falign-functions=2 -falign-jumps=1 -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-regmove -fno-rerun-cse-after-loop -fno-gcse -fno-inline-functions -fno-builtin */

class CLibResMgr {
public:
    int getStatus(int *read, int *written, int *pending) __asm__("FUN_08f5634c");

private:
    int m_manager[2];
    int m_read;
    int m_written;
    int m_pending;
};

int CLibResMgr::getStatus(int *read, int *written, int *pending)
{
    *read = m_read;
    *written = m_written;
    if (pending)
        *pending = m_pending;
    return 0;
}
