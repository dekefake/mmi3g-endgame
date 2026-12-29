/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioMapper;

class CGAudioManagerBase {
public:
    void sendSurroundMode(int id, int value) __asm__("FUN_0838d55c");

    int m_0[2];
};

class AMBase : public CGAudioManagerBase {
public:
    void vf18(int value) __asm__("FUN_0838cfb0");
    void vf1c(int value) __asm__("FUN_0838cfd0");
    void vf20(int value) __asm__("FUN_0838cff0");
    void vf64(int value) __asm__("FUN_0838d5c4");

private:
    CAudioMapper *m_8;
};

void logUnavailable(const char *name, CAudioMapper *mapper, int id) __asm__("FUN_0838ca0c");
void logGet(const char *name, CAudioMapper *mapper, int id) __asm__("FUN_0838ca7c");
extern const char textRequestAudioFocus[] __asm__("s_094e6d88");
extern const char textFadeIn[] __asm__("s_094e6d9c");
extern const char textReleaseAudioFocus[] __asm__("s_094e6da4");
extern const char textGetSurroundMode[] __asm__("s_094e6ed0");

void AMBase::vf18(int value)
{
    logUnavailable(textRequestAudioFocus, m_8, value);
}

void AMBase::vf1c(int value)
{
    logUnavailable(textFadeIn, m_8, value);
}

void AMBase::vf20(int value)
{
    logUnavailable(textReleaseAudioFocus, m_8, value);
}

void AMBase::vf64(int value)
{
    logGet(textGetSurroundMode, m_8, value);
    sendSurroundMode(value, 0);
}
