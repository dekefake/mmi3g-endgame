/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    int m_0;
};

int mme_metadata_getimage(int, int, int) __asm__("FUN_093be580");
int mmeMetaGet(SData *src, int name) __asm__("FUN_08f95d68");

int mmeMetaGet(SData *src, int name)
{
    return mme_metadata_getimage(src->m_0, name, 0);
}
