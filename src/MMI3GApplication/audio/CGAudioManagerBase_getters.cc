/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioMapper;
void logGet(const char *name, CAudioMapper *mapper, int id) __asm__("FUN_0838ca7c");
extern const char s_getVolume[] __asm__("s_094e6e60");
extern const char s_getBass[] __asm__("s_094e6e78");
extern const char s_getTreble[] __asm__("s_094e6e8c");
extern const char s_getBalance[] __asm__("s_094e6ea4");
extern const char s_getFader[] __asm__("s_094e6eb0");

class CGAudioManagerBase {
public:
    void sendVolume(int id, int value) __asm__("FUN_0838d23c");
    void getVolume(int id) __asm__("FUN_0838d2a4");
    void sendBass(int id, int value) __asm__("FUN_0838d2dc");
    void getBass(int id) __asm__("FUN_0838d344");
    void sendTreble(int id, int value) __asm__("FUN_0838d37c");
    void getTreble(int id) __asm__("FUN_0838d3e4");
    void sendBalance(int id, int value) __asm__("FUN_0838d41c");
    void getBalance(int id) __asm__("FUN_0838d484");
    void sendFader(int id, int value) __asm__("FUN_0838d4bc");
    void getFader(int id) __asm__("FUN_0838d524");
private:
    char m_pad[8];
    CAudioMapper *m_mapper;
};

void CGAudioManagerBase::getVolume(int id)
{
    logGet(s_getVolume, m_mapper, id);
    sendVolume(id, 0);
}

void CGAudioManagerBase::getBass(int id)
{
    logGet(s_getBass, m_mapper, id);
    sendBass(id, 0);
}

void CGAudioManagerBase::getTreble(int id)
{
    logGet(s_getTreble, m_mapper, id);
    sendTreble(id, 0);
}

void CGAudioManagerBase::getBalance(int id)
{
    logGet(s_getBalance, m_mapper, id);
    sendBalance(id, 0);
}

void CGAudioManagerBase::getFader(int id)
{
    logGet(s_getFader, m_mapper, id);
    sendFader(id, 0);
}

