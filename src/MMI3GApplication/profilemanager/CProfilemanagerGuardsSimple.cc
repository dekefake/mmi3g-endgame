/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 */
class CPinYinConverter;

class CPinYinConverter {
public:
    static CPinYinConverter *instance() __asm__("FUN_0889021c");
};

void *operator new(unsigned size) throw();

extern CPinYinConverter *s_pinYinConverter __asm__("d_09a3bb94");

CPinYinConverter *CPinYinConverter::instance()
{
    if (!s_pinYinConverter)
        s_pinYinConverter = new CPinYinConverter;
    return s_pinYinConverter;
}
