/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlIniSection;

class CSwdlIniSectionsData {
public:
    CSwdlIniSection &at(int index) __asm__("FUN_086dfd84");

    int m_0;
};

class CSwdlIniSections {
public:
    CSwdlIniSection &at(int index) __asm__("FUN_086dfdb8");

private:
    int m_0;
    CSwdlIniSectionsData m_4;
};

CSwdlIniSection &CSwdlIniSections::at(int index)
{
    return m_4.at(index);
}
