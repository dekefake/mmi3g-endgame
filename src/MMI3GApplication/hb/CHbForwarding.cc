/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CRGLaneStage;

class CRGLaneStage {
public:
    void run(int event, short state) __asm__("FUN_082df004");
    int dispatch(short event, const char *, const char *) __asm__("FUN_082ac384");

    int m_0;
    short m_4;
};

extern const char s_enterFormat[] __asm__("d_094757d4");
extern const char s_leaveFormat[] __asm__("d_094757fc");

void CRGLaneStage::run(int event, short state)
{
    short previous = m_4;
    m_4 = state;
    dispatch(event, s_leaveFormat, s_enterFormat);
    m_4 = previous;
}
