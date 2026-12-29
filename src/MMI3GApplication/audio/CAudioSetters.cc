/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CLogicalSourceFactory;

class CLogicalSourceFactory {
public:
    CLogicalSourceFactory *vf0c() __asm__("FUN_0838cc48");

    int m_0;
    unsigned m_4;
};

extern unsigned audioChannelCount __asm__("d_094990e4");

CLogicalSourceFactory *CLogicalSourceFactory::vf0c()
{
    if (audioChannelCount > m_4)
        m_4 += 1;
    return this;
}
