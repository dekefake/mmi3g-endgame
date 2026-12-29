/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */

class CTtiForm {
public:
    CTtiForm *query(void *query) __asm__("FUN_0828af0c");
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CTtiForm *CTtiForm::query(void *query)
{
    memcpy(this, query, 56);
    return this;
}
