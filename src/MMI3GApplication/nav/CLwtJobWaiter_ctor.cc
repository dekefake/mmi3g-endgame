/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z15getHeapThreadIdv=0x080b63e8 _Z9getTaskIdv=0x08e87ff0 _ZN13CLwtJobWaiterC1Ev=0x08235e20 _ZN13CLwtJobWaiterC2Ev=0x08235e5c _ZN22CHeapAbstractJobWaiterC2Ei=0x080b8a14 _ZTV13CLwtJobWaiter=0x09425c0c */
#pragma interface

int getHeapThreadId();
int getTaskId();

class CHeapAbstractJobWaiter {
public:
    CHeapAbstractJobWaiter(int threadId = getHeapThreadId());
    virtual ~CHeapAbstractJobWaiter();

private:
    int m_data[6];
};

class CLwtJobWaiter : public CHeapAbstractJobWaiter {
public:
    CLwtJobWaiter();
    virtual ~CLwtJobWaiter();

private:
    int m_task;
};

CLwtJobWaiter::CLwtJobWaiter() : m_task(getTaskId())
{
}
