/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFieldHValue {
public:
    CFieldHValue &operator=(const CFieldHValue &other) __asm__("FUN_0907bc12");
};

class CFieldHItem : public CFieldHValue {
public:
    CFieldHValue &forward(const CFieldHValue &other) __asm__("FUN_0907bc30");
};

CFieldHValue &CFieldHItem::forward(const CFieldHValue &other)
{
    return CFieldHValue::operator=(other);
}
