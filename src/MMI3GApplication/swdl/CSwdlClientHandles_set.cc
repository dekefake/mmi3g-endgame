/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN9CSWDLLockC1EPv=0x086eb0e4 _ZN9CSWDLLockD1Ev=0x086eb108 */
class CSWDLLock {
public:
    CSWDLLock(void *mutex);
    ~CSWDLLock();

private:
    int m_0[2];
};

class CClientHandleMap {
public:
    void insert(const int &handle, const int &clientHandle) __asm__("FUN_08663be4");

private:
    int m_0[14];
};

class CSwdlClientHandles {
public:
    void setClientHandle(int handle, int clientHandle) __asm__("FUN_086cd6fc");

private:
    int m_0;
    CClientHandleMap m_handles;
    void *m_mutex;
};

void CSwdlClientHandles::setClientHandle(int handle, int clientHandle)
{
    CSWDLLock lock(m_mutex);
    m_handles.insert(handle, clientHandle);
}
