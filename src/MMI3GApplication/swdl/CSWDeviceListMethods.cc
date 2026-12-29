/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlSortedStrings {
public:
    void shrink() __asm__("FUN_0867d940");

    int m_0;
};

class CSWDeviceList {
public:
    void removeAt(int index) __asm__("FUN_08637890");
    void shrink() __asm__("FUN_0867da10");

    int m_0;
    CSwdlSortedStrings m_4;
};

class CSwdlMediaDetector {
public:
    int isRebootNecessary() __asm__("FUN_08634f64");

    int m_0[35];
    int m_isRebootNecessary;
};

void removeNames(CSwdlSortedStrings *names, int first, int last) __asm__("FUN_08637818");

int CSwdlMediaDetector::isRebootNecessary()
{
    return m_isRebootNecessary;
}

void CSWDeviceList::removeAt(int index)
{
    removeNames(&m_4, index, index);
}

void CSWDeviceList::shrink()
{
    m_4.shrink();
}
