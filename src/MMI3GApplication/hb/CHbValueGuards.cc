/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBObjectType;
class CHBTextData;

class CHBObjectType {
public:
    bool isType(const CHBObjectType *type) const __asm__("FUN_0805ea34");
};

class CHBTextData {
public:
    bool isType(const CHBObjectType *type) const __asm__("FUN_0805ee60");
    bool isBaseType(const CHBObjectType *type) const __asm__("FUN_0805ec96");
};

extern CHBObjectType s_textDataType __asm__("d_09a31240");

bool CHBTextData::isType(const CHBObjectType *type) const
{
    return s_textDataType.isType(type) || isBaseType(type);
}
