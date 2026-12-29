/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGTmcWindowHandler {
public:
    void vf60(int value) __asm__("FUN_080e002e");
    void vf7c(int value) __asm__("FUN_080e0514");

private:
    int m_0[31];
    int m_124;
    int m_128[11];
    int m_172;
};

void CGTmcWindowHandler::vf60(int value)
{
    m_172 = value;
}

void CGTmcWindowHandler::vf7c(int value)
{
    m_124 = value;
}
