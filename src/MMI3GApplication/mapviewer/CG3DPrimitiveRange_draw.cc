/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: glDrawArrays=0x08049e50 */
extern "C" void glDrawArrays(unsigned mode, int first, int amount);

class CG3DPrimitiveRange {
public:
    void draw(int &first) const __asm__("FUN_093c6100");
    void set(int mode, int amount, int texture) __asm__("FUN_093c5e68");

private:
    unsigned m_mode;
    int m_amount;
    int m_8;
};

void CG3DPrimitiveRange::draw(int &first) const
{
    glDrawArrays(m_mode, first, m_amount);
    first += m_amount;
}

void CG3DPrimitiveRange::set(int mode, int amount, int texture)
{
    m_mode = mode;
    m_amount = amount;
    m_8 = texture;
}
