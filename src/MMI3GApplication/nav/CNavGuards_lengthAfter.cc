/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CKdvMetaArrayPos {
public:
    int twid() __asm__("FUN_08ecbffc");
};

class SData {
public:
    char m_unused0[16];
    int m_16;
};

void setPosition(CKdvMetaArrayPos *, SData *, int) __asm__("FUN_08ecc148");
int lengthAfter(CKdvMetaArrayPos *position, SData *pos) __asm__("FUN_08ecc1b8");

int lengthAfter(CKdvMetaArrayPos *position, SData *pos)
{
    setPosition(position, pos, pos->m_16 - 1);
    return position->twid();
}
