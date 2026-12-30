/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN8CBDDBaseD1Ev=0x08c7c0c8 */
class SData;

class CBDDBase {
public:
    ~CBDDBase();
    void clear_table() __asm__("FUN_08c7bfbc");

    SData *m_0;
};

extern SData g_data __asm__("d_098080ac");

CBDDBase::~CBDDBase()
{
    m_0 = &g_data;
    clear_table();
}
