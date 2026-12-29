/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 */

extern char hbEmptyString[] __asm__("d_09a31390");

class CHBString;
class CHBTraceCommand;

class CHBString {
public:
    CHBString() : m_0(hbEmptyString) {}
    ~CHBString();
    int operator=(const CHBString &) __asm__("FUN_080641d0");

    char *m_0;
};

class CHBTraceCommand {
public:
    void getArg(void *, CHBString *) __asm__("FUN_0807c09c");
};

extern char s_state[] __asm__("d_09cd9df8");
extern CHBTraceCommand s_state2 __asm__("d_09cd9e08");
extern CHBString s_driveCommand __asm__("d_09cd9ca0");

int dvdObjectIs() __asm__("FUN_083c8efc");

int dvdObjectIs()
{
    CHBString string;
    s_state2.getArg(s_state, &string);
    s_driveCommand = string;
    return 0;
}
