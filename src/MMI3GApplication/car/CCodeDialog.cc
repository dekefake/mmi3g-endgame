/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCodeDialog {
public:
    void setPeer(int peer) __asm__("FUN_08888748");

private:
    int m_pad0[6];
    int m_peer;
};

void CCodeDialog::setPeer(int peer)
{
    m_peer = peer;
}
