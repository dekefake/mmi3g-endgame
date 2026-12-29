/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CSotTelegramWriterC1EPKc=0x08e94d20 _ZN18CSotTelegramWriterD1Ev=0x08e94d88 .LC0=0x0987b548 */
class CRoutePlan;
class CRoutePlanBase;
class CRoutePlanText;
class CSotLogTelegramData;
class CSotTelegramWriter;

class CRoutePlanText {
public:
    CRoutePlanText &operator=(const CRoutePlanText &other) __asm__("FUN_082a6f40");

    int m_0[60];
};

class CRoutePlanBase {
public:
    void assign(const CRoutePlanBase &other) __asm__("FUN_082ef3e8");

    int m_0[595];
};

class CRoutePlan : public CRoutePlanBase {
public:
    void assign(const CRoutePlan &other) __asm__("FUN_082ef420");

    int m_2380;
    CRoutePlanText m_2384;
    int m_2624;
    CRoutePlanText m_2628;
    int m_2868;
    int m_2872;
};

class CSotLogTelegramData {
public:
    static void write(int id, int data, int size, int mode) __asm__("FUN_08e94ec8");
};

class CSotTelegramWriter {
public:
    CSotTelegramWriter(const char *name);
    ~CSotTelegramWriter();
    int open(int mode) __asm__("FUN_08e94bd0");
    void write(int, int, int) __asm__("FUN_08e94c54");

    int m_0[42];
};

void CRoutePlan::assign(const CRoutePlan &other)
{
    CRoutePlanBase::assign(other);
    m_2380 = other.m_2380;
    m_2384 = other.m_2384;
    m_2624 = other.m_2624;
    m_2628 = other.m_2628;
    m_2868 = other.m_2868;
    m_2872 = other.m_2872;
}

void CSotLogTelegramData::write(int id, int data, int size, int mode)
{
    CSotTelegramWriter writer("ISO9660 volume descriptor on sector %1");
    writer.open(mode);
    writer.write(id, data, size);
}
