/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin */
/* asmtree-syms: labs=0x08049574 */
struct SMainLoop;

struct SGuidanceBasket {
    int m_time;
};

class CWayMeasure {
public:
    int isUnchanged() const __asm__("FUN_082bbba8");

private:
    int m_lengthChange;
    int m_timeChange;
    int m_messageChange;
};

struct SCrossReader {
    int m_0[189];
    int m_isStraightUsed;
    int m_isMinorUsed;
    int m_isRampUsed;
};

extern "C" long labs(long value);

int isOrderPending() __asm__("FUN_082a4e3c");
int getCurrentTime() __asm__("FUN_082ad058");
int unitSystem() __asm__("FUN_08e84e38");
int isBasketChanged(SMainLoop *loop, SGuidanceBasket *basket) __asm__("FUN_082b9030");
int selectForUnits(int metric, int imperial) __asm__("FUN_082afa08");
int setReadModes(SCrossReader *self, int straight, int ramp, int minor) __asm__("FUN_082c8cdc");

int isBasketChanged(SMainLoop *loop, SGuidanceBasket *basket)
{
    if (isOrderPending())
        return 1;
    return labs(basket->m_time - getCurrentTime()) > 199;
}

int selectForUnits(int metric, int imperial)
{
    return unitSystem() == 1 ? metric : imperial;
}

int CWayMeasure::isUnchanged() const
{
    if (!m_lengthChange) {
        if (m_timeChange)
            return 0;
        if (m_messageChange > 1)
            return 0;
        if (m_messageChange >= -1)
            return 1;
    }
    return 0;
}

int setReadModes(SCrossReader *self, int straight, int ramp, int minor)
{
    self->m_isStraightUsed = straight == 1;
    self->m_isMinorUsed = minor == 2;
    self->m_isRampUsed = ramp != 1;
    return 1;
}
