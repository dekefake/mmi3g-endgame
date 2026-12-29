/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0992827c */
class STraceChannel;
class SotPositionBlock;
class SotPositionRing;

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

class SotPositionBlock {
public:
    int m_0;
    int m_4;
    int m_8[1];
};

class SotPositionRing {
public:
    int attach(SotPositionBlock *block) __asm__("FUN_08f41fd4");
    int count() const __asm__("FUN_08f3ab0c");
    int capacity() const __asm__("FUN_08f3ab1c");

    int *m_0;
    int m_4;
    int m_8;
    int m_12;
};

extern STraceChannel sotError __asm__("d_09d6fc08");

int SotPositionRing::attach(SotPositionBlock *block)
{
    if (!block) {
        sotError.print("Nullpointerzugriff in Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\sot\\private\\History\\SotHistoryList.cpp (%d)!\n", 70);
        return 0;
    }
    m_4 = 64;
    m_8 = block->m_0;
    m_12 = block->m_4;
    m_0 = block->m_8;
    return 1;
}

int SotPositionRing::count() const
{
    return m_8;
}

int SotPositionRing::capacity() const
{
    return m_4;
}
