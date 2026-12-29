/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CPersistenceData11appendValueERKa=0x0907909c _ZN16CPersistenceData5beginEii=0x09078ddc _ZN16CPersistenceData6appendERKa=0x0832bf24 _ZN16CPersistenceData7reserveEi=0x0837d6bc */
class CPersistenceData {
public:
    void appendValue(const signed char &value);

private:
    void reserve(int size);
    void begin(int type, int count);
    void append(const signed char &value);

    int m_size;
};

void CPersistenceData::appendValue(const signed char &value)
{
    reserve(m_size + 9);
    begin(1, 1);
    append(value);
}
