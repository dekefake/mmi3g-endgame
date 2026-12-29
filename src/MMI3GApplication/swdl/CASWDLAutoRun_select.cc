/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 .LC0=0x095b29c0 */

class CHBString
{
public:
    CHBString(const char *text);
    ~CHBString();
    int m_0;
};

class CIdList
{
public:
    int *operator[](int index) __asm__("FUN_080a0610");
    int m_count;
};

class CASWDLAutoRun
{
public:
    void abort(const CHBString &reason) __asm__("FUN_08655534");
    int startUpdate() __asm__("FUN_086552c0");
    void onDevices(int id, CIdList &states) __asm__("FUN_08655a28");
};

void CASWDLAutoRun::onDevices(int id, CIdList &states)
{
    for (int i = 0; i < states.m_count; i++) {
        if (*states[i] == 1 || *states[i] == 5) {
            startUpdate();
            return;
        }
    }
    abort("Autorun: There's no device selected for update. SWDL cannot be started");
}
