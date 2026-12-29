/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMostRouteSectionEntry;

class CNavRISegmentDescriptionList {
public:
    CGMostRouteSectionEntry &operator[](int index) __asm__("FUN_08e375f4");

    int m_0;
};

class CGMostRouteSectionList : public CNavRISegmentDescriptionList {
public:
    CGMostRouteSectionEntry &operator[](int index) __asm__("FUN_08e37648");
};

CGMostRouteSectionEntry &CGMostRouteSectionList::operator[](int index)
{
    return CNavRISegmentDescriptionList::operator[](index);
}
