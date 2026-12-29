/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGMapNameSection;

class CGMapNameLineBase {
public:
    void clearCandidates() __asm__("FUN_09294064");

private:
    int m_0[4];
    SGMapNameSection *m_16;
};

void releaseSections(SGMapNameSection *sections) __asm__("FUN_09294000");

void CGMapNameLineBase::clearCandidates()
{
    releaseSections(m_16);
    m_16 = 0;
}
