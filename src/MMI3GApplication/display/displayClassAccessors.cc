/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDisplayableMap {
public:
    void noop() __asm__("FUN_085e8064");
};

class SDisplayData {
public:
    int value() const __asm__("FUN_085f0188");
};
void CDisplayableMap::noop()
{
}

int SDisplayData::value() const
{
    return 1;
}
