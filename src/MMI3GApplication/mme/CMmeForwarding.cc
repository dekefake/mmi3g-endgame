/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGMmeDBImpl;

class CGMmeDBImpl {
public:
    void initialize() __asm__("FUN_083d7410");
    void checkDatabase() __asm__("FUN_083d7098");

    int m_0[49];
    int m_196;
};

void CGMmeDBImpl::initialize()
{
    checkDatabase();
    m_196 = 1;
}
