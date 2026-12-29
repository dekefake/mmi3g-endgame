/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSIAttribute;

class CSWCallIdMap {
public:
    CDSIAttribute &at(int index) __asm__("FUN_0865c6f8");

    int m_0;
};

class CDSIAttributeList : public CSWCallIdMap {
public:
    CDSIAttribute &operator[](int index) __asm__("FUN_0865c730");
};

CDSIAttribute &CDSIAttributeList::operator[](int index)
{
    return at(index);
}
