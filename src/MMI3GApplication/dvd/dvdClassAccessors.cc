/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDVDTestBlockList {
public:
    void noop() __asm__("FUN_085e1a5e");
};

class CDVDTestTimeoutNotification {
public:
    void noop() __asm__("FUN_085e1a7e");
    void noop_2() __asm__("FUN_085e1a9e");
};

class CFileIOPointer {
public:
    void noop() __asm__("FUN_085e1ac4");
};

class SDvdData {
public:
    int get4() const __asm__("FUN_085e1b54");

private:
    int m_pad0;
    int m_4;
};
void CDVDTestBlockList::noop()
{
}

void CDVDTestTimeoutNotification::noop()
{
}

void CDVDTestTimeoutNotification::noop_2()
{
}

void CFileIOPointer::noop()
{
}

int SDvdData::get4() const
{
    return m_4;
}
