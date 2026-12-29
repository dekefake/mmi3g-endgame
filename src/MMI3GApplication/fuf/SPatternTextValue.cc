/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPatternTextValue {
public:
    int get0() const __asm__("FUN_08e69cd0");

private:
    int m_0;
};

int SPatternTextValue::get0() const
{
    return m_0;
}
