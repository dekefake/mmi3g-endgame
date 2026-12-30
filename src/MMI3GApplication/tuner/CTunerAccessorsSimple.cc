/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBParaClassifiedStream;
class CHBParaClassifiedStreamItem;

class CHBParaClassifiedStream {
public:
    int vf20() __asm__("FUN_08c7d22a");

    int m_0[13];
    int m_52;
    int m_56;
    CHBParaClassifiedStreamItem *m_60;
};

class CHBParaClassifiedStreamItem {
public:
    int size() const { return m_12 + 3; }

    int m_0[3];
    int m_12;
};

int CHBParaClassifiedStream::vf20()
{
    return m_60->size() + m_52;
}
