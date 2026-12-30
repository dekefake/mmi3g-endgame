/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CNavKindData;
class CNavKindDataType;

class CNavKindDataType {
public:
};

class CNavKindData {
public:
    CNavKindData *vf08(CNavKindDataType *navKindDataType) __asm__("FUN_08e3d6ec");
};

extern CNavKindDataType objectType __asm__("d_09a6b5e4");
extern CNavKindDataType s_navKindDataValue __asm__("d_09d110e4");

CNavKindData *CNavKindData::vf08(CNavKindDataType *navKindDataType)
{
    CNavKindData *result = 0;
    if (navKindDataType == &s_navKindDataValue) {
        result = this;
    } else if (navKindDataType == &objectType) {
        result = this;
    }
    return result;
}
