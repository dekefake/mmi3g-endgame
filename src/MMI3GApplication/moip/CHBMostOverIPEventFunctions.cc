/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMoipMessageC1Ev=0x0808cd14 _ZN11MOSTMessageD2Ev=0x0808cdc0 */
class MOSTMessage {
public:
    ~MOSTMessage();
};

class CMoipMessage : public MOSTMessage {
public:
    CMoipMessage();
    CMoipMessage &operator=(CMoipMessage &) __asm__("FUN_0808cde8");
    void clear()
    {
        CMoipMessage message;
        *this = message;
    }

    int m_pad[11];
};

class CHBMostOverIPEventData {
public:
    int m_value;
    int m_value2;
    int m_pad[2];
    CMoipMessage m_moipMessage;
};

void *copyMemory2(void *, const void *, unsigned) __asm__("FUN_08049910");
void copyMemory(CHBMostOverIPEventData *mostOverIPEventData, void *value) __asm__("FUN_08df584c");

void copyMemory(CHBMostOverIPEventData *mostOverIPEventData, void *value)
{
    mostOverIPEventData->m_value = 6;
    copyMemory2(&mostOverIPEventData->m_value2, value, 4);
    mostOverIPEventData->m_moipMessage.clear();
}
