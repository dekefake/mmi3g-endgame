/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSymbolMessageC1Ev=0x082ba998 */
int startMessage(void *message, int kind) __asm__("FUN_08e81570");

class CSymbolMessage {
public:
    void set512(int value) __asm__("FUN_082ba984");
    CSymbolMessage();

private:
    int m_0[135];
    int m_540;
};

CSymbolMessage::CSymbolMessage()
{
    set512(0);
    m_540 = 0;
    startMessage(this, 0);
}
