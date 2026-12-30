/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void notifyMapScale1(int target, int param, int scale) __asm__("FUN_08d25dec");
void notifyMapScale2(int target, int param, int scale) __asm__("FUN_08d2ba20");
void notifyMapScale3(int target, int param, int scale) __asm__("FUN_08d246b4");
void notifyMapScale4(int target, int param, int scale) __asm__("FUN_08d26fcc");

class CGMapScaleListener {
public:
    void onScaleChanged1(const int *scale) __asm__("FUN_0812249c");
    void onScaleChanged2(const int *scale) __asm__("FUN_081232a8");
    void onScaleChanged3(const int *scale) __asm__("FUN_08125464");
    void onScaleChanged4(const int *scale) __asm__("FUN_08125e34");

private:
    int m_0;
    int m_scale;
    int m_target;
    int m_param;
};

void CGMapScaleListener::onScaleChanged1(const int *scale)
{
    m_scale = *scale;
    notifyMapScale1(m_target, m_param, *scale);
}
void CGMapScaleListener::onScaleChanged2(const int *scale)
{
    m_scale = *scale;
    notifyMapScale2(m_target, m_param, *scale);
}
void CGMapScaleListener::onScaleChanged3(const int *scale)
{
    m_scale = *scale;
    notifyMapScale3(m_target, m_param, *scale);
}
void CGMapScaleListener::onScaleChanged4(const int *scale)
{
    m_scale = *scale;
    notifyMapScale4(m_target, m_param, *scale);
}
