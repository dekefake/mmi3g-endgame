/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11ExtMed7KeyAC1EP5SDataRK11ExtMed7KeyB=0x085d7a54 _ZN11ExtMed7KeyBC1ERKS_=0x085d7574 _ZN11ExtMed7KeyCC1ERKS_=0x085d5ffc _ZN11ExtMed7KeyDC1EP6SData2RK11ExtMed7KeyC=0x085d6104 */
class SData2;
class SData;

class ExtMed7KeyC {
public:
    ExtMed7KeyC(const ExtMed7KeyC &other);

    char m_data[4];
};

class ExtMed7KeyD {
public:
    ExtMed7KeyD(SData2 *object, const ExtMed7KeyC &object2);

    int m_0;
    ExtMed7KeyC m_4;
};

class ExtMed7KeyB {
public:
    ExtMed7KeyB(const ExtMed7KeyB &other);

    char m_data[4];
};

class ExtMed7KeyA {
public:
    ExtMed7KeyA(SData *data, const ExtMed7KeyB &object);

    int m_0;
    ExtMed7KeyB m_4;
};

class SData2 {
public:
    int m_0;
};

class SData {
public:
    int m_0;
};

ExtMed7KeyD::ExtMed7KeyD(SData2 *object, const ExtMed7KeyC &object2)
    : m_0(object->m_0), m_4(object2)
{
}

ExtMed7KeyA::ExtMed7KeyA(SData *data, const ExtMed7KeyB &object)
    : m_0(data->m_0), m_4(object)
{
}
