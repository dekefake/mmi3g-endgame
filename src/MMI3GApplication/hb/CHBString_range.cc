/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBString6assignERK17CHBStringIteratorS2_=0x08078194 _ZN9CHBStringC1ERK17CHBStringIteratorS2_=0x080784b0 */
class CHBStringIterator;

extern char emptyStringData[] __asm__("d_09a31390");

class CHBString {
public:
    CHBString(const CHBStringIterator &first, const CHBStringIterator &last);
    void assign(const CHBStringIterator &first, const CHBStringIterator &last);

private:
    char *m_data;
};

CHBString::CHBString(const CHBStringIterator &first, const CHBStringIterator &last) : m_data(emptyStringData)
{
    assign(first, last);
}
