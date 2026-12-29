/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSmsValidityC1ERKS_=0x08967b30 */
class CSmsValidity {
public:
    CSmsValidity(const CSmsValidity &other);

    int m_0[4];
};

class CSmsSubmitMessage {
public:
    CSmsValidity smsValidity() const __asm__("FUN_08f78b5c");

    int m_0[10];
    CSmsValidity m_smsValidity;
};

CSmsValidity CSmsSubmitMessage::smsValidity() const
{
    return m_smsValidity;
}
