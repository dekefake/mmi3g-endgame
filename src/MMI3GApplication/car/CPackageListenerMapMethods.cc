/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPackageListenerList;
class SPackageListenerMapEntry;

class CPackageListenerMap {
public:
    SPackageListenerMapEntry &doValueAt(int index) __asm__("FUN_088dd36c");
    CPackageListenerList **valueAt(int index) __asm__("FUN_088dd3a4");
};

class SPackageListenerMapEntry {
public:
    int m_0;
    CPackageListenerList *m_4;
};

CPackageListenerList **CPackageListenerMap::valueAt(int index)
{
    return &doValueAt(index).m_4;
}
