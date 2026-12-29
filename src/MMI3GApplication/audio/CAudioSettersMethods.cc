/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CAmpStreamProperty;
class CHBMemoryStream;

class CHBMemoryStream {
public:
    void reset() { m_20 = 0; }

    int m_0[5];
    int m_20;
};

class CAmpStreamProperty {
public:
    CHBMemoryStream *value() __asm__("FUN_0809baa4");

    int m_0[3];
    CHBMemoryStream m_12;
};

CHBMemoryStream *CAmpStreamProperty::value()
{
    m_12.reset();
    return &m_12;
}
