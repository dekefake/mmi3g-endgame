/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
class CHRISegmentIdObject3;
class CHRISegmentIdObject3Info;

class CHRISegmentIdObject3 {
public:
    void store() __asm__("FUN_0820de98");
    void doStore() __asm__("FUN_0820da14");

    CHRISegmentIdObject3Info *m_0;
};

class CHRISegmentIdObject3Info {
public:
};

extern CHRISegmentIdObject3Info s_hRISegmentIdObject3Value __asm__("d_0941defc");

void CHRISegmentIdObject3::store()
{
    m_0 = &s_hRISegmentIdObject3Value;
    doStore();
}
