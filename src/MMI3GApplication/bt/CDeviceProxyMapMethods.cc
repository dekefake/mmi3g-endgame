/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SDeviceProxyMapEntry;

class CDeviceProxyMap {
public:
    SDeviceProxyMapEntry &doValueAt(int position) __asm__("FUN_08484990");
    int &valueAt(int position) __asm__("FUN_084849c8");
};

class SDeviceProxyMapEntry {
public:
    int m_0;
    int m_4;
};

int &CDeviceProxyMap::valueAt(int position)
{
    return doValueAt(position).m_4;
}
