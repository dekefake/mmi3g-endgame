/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBDmsOutputStream;
class CHBDmsStreamable;
class CHBDmsStreamableType;

class CHBDmsStreamableType {
public:
    int forward(int value) __asm__("FUN_08334294");
    void write(CHBDmsOutputStream *stream, const CHBDmsStreamable *object) __asm__("FUN_083342ae");

    int m_0[3];
    int (*m_12)(int);
    void (*m_16)(CHBDmsOutputStream *, const CHBDmsStreamable *);
};

int CHBDmsStreamableType::forward(int value)
{
    if (!m_12)
        return 0;
    return m_12(value);
}

void CHBDmsStreamableType::write(CHBDmsOutputStream *stream, const CHBDmsStreamable *object)
{
    if (m_16)
        m_16(stream, object);
}
