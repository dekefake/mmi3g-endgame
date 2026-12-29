/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlString;

class CSwdlSortedStrings {
public:
    CSwdlString &operator[](int i) __asm__("FUN_0860fb5c");

    char m_0;
};

class CSWDeviceList {
public:
    CSwdlString &invoke(int i) __asm__("FUN_08652434");

private:
    int m_pad;
    CSwdlSortedStrings m_target;
};

CSwdlString &CSWDeviceList::invoke(int i)
{
    return m_target.operator[](i);
}
