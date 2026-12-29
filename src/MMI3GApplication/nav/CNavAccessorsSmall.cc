/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CNavDeviationList;
class CNavDeviationListType;

class CNavDeviationListType {
public:
};

class CNavDeviationList {
public:
    CNavDeviationList *vf08(CNavDeviationListType *navDeviationListType) __asm__("FUN_08e3f120");
};

extern CNavDeviationListType objectType __asm__("d_09a6b5e4");
extern CNavDeviationListType s_navDeviationListValue __asm__("d_09d110f4");

CNavDeviationList *CNavDeviationList::vf08(CNavDeviationListType *navDeviationListType)
{
    CNavDeviationList *result = 0;
    if (navDeviationListType == &s_navDeviationListValue) {
        result = this;
    } else if (navDeviationListType == &objectType) {
        result = this;
    }
    return result;
}
