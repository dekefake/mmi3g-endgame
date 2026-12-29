/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavPositionAttributes;

class CGpsStatus {
public:
    CGpsStatus &operator=(const SNavPositionAttributes &other) __asm__("FUN_081d5c80");

    int m_0;
};

class CSNCNavPositioningStub {
public:
    void notify(unsigned id) __asm__("FUN_08e543cc");
    void setPositionAttributes(const SNavPositionAttributes &attributes) __asm__("FUN_08e5475c");

private:
    int m_0[61];
    CGpsStatus m_244;
};

void CSNCNavPositioningStub::setPositionAttributes(const SNavPositionAttributes &attributes)
{
    m_244 = attributes;
    notify(-1073741818);
}
