/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGMapToggleProperty {
public:
    void setToggle_0(const int *val) __asm__("FUN_08121f70");
    void setToggle_1(const int *val) __asm__("FUN_08122564");
    void setToggle_2(const int *val) __asm__("FUN_0812552c");
private:
    char m_pad0[12];
    int m_cached;
    char m_pad16[8];
    int m_target;
};
void applyMapToggle_0(int target, int on, int flag) __asm__("FUN_08d22e5c");
void CGMapToggleProperty::setToggle_0(const int *val)
{
    if (*val == 1)
        applyMapToggle_0(m_target, 1, -1);
    else
        applyMapToggle_0(m_target, 0, -1);
    m_cached = *val;
}
void applyMapToggle_1(int target, int on, int flag) __asm__("FUN_08d25cc8");
void CGMapToggleProperty::setToggle_1(const int *val)
{
    if (*val == 1)
        applyMapToggle_1(m_target, 1, -1);
    else
        applyMapToggle_1(m_target, 0, -1);
    m_cached = *val;
}
void applyMapToggle_2(int target, int on, int flag) __asm__("FUN_08d24704");
void CGMapToggleProperty::setToggle_2(const int *val)
{
    if (*val == 1)
        applyMapToggle_2(m_target, 1, -1);
    else
        applyMapToggle_2(m_target, 0, -1);
    m_cached = *val;
}
