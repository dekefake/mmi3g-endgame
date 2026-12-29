/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SCdmDriverInfo;
class SKdvMetaArrayIteratorData;
class SKdvSubArray;

class CCdmNobssManagement {
public:
    void initDriverInfo(SCdmDriverInfo *driver) __asm__("FUN_08e8d7c4");
};

class CISPosGeo {
public:
    int m_0;
};

class CISPosIo {
public:
    void save() __asm__("FUN_08ee1e18");

    int m_0;
};

class CISPosKernel {
public:
    void endCarpark() __asm__("FUN_08edfa84");
    void restart() __asm__("FUN_08ee05b8");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24[2];
    int m_32;
    int m_36;
    int m_40;
    CISPosGeo m_44;
    int m_48[3];
    CISPosGeo m_60;
    int m_64[2];
    int m_72;
    int m_76[3];
    int m_88;
};

class CISPosKernelData {
public:
    void endCarpark() __asm__("FUN_08edf370");
    void stop() __asm__("FUN_09377f0c");

    int m_0;
};

class CISPosMainObj {
public:
    int m_0[1804];
    CISPosKernelData m_7216;
};

class CKdvMetaArrayPos {
public:
    unsigned twid() __asm__("FUN_08ecbffc");
    void advance() __asm__("FUN_08ed6c68");
    void stepBack() __asm__("FUN_08ed6d88");

    int m_0;
};

class CKdvMetaArrayIterator {
public:
    CKdvMetaArrayIterator &operator++() __asm__("FUN_08ecc048");
    CKdvMetaArrayIterator &operator--() __asm__("FUN_08ecc090");
    unsigned operator*() __asm__("FUN_08ecc0b0");
    int index() const __asm__("FUN_08ecc0c8");

    int m_0[2];
    CKdvMetaArrayPos m_8;
    int m_12;
    SKdvMetaArrayIteratorData *m_16;
};

class CKdvSubArrayPool {
public:
    SKdvSubArray &constSubArray(unsigned short number) const __asm__("FUN_08ed6654");
    unsigned short next(unsigned short number) const __asm__("FUN_08ed669c");
};

class CPosMessages {
public:
    void receive() __asm__("FUN_08ee212c");
    void open() __asm__("FUN_08ee2140");

    short m_0;
};

class CPosOutput : public CISPosIo {
public:
    void stop() __asm__("FUN_08ee2080");
};

class CSensorPhalanx {
public:
    void process(const void *telegram, unsigned short size) __asm__("FUN_0937975c");

    int m_0[1424];
};

class SPosMileage {
public:
    int m_0;
};

class CPosSensors : public CSensorPhalanx {
public:
    const SPosMileage *current() const __asm__("FUN_08ede53c");
    void doSetMode(int mode) __asm__("FUN_08edf158");
    void setMode(int mode) __asm__("FUN_08edf1ec");
    void receiveData(const void *data, unsigned short size) __asm__("FUN_08edf21c");

    SPosMileage m_current;
};

class CPosStream {
public:
    void readId(int *value) __asm__("FUN_08edf54c");
    int readBit(int count) __asm__("FUN_08eeea44");
};

class CRouteHandle {
public:
    void open(int way) __asm__("FUN_08eccb5c");

    int m_0;
};

class CRtlRoute : public CRouteHandle {
public:
    void close() __asm__("FUN_08eccc1c");
};

class SCdmDriverInfo {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
};

class SKdvMetaArrayIteratorData {
public:
    int m_0;
    int m_4;
};

class SKdvSubArray {
public:
    short m_0;
    unsigned short m_2;
};

void clearPoint(CISPosGeo *point) __asm__("FUN_0827c2cc");
int writeBasket(int basket, const void *data, unsigned size) __asm__("FUN_08e82b04");
CISPosMainObj &getPosition() __asm__("FUN_08ee8698");

void CCdmNobssManagement::initDriverInfo(SCdmDriverInfo *driver)
{
    driver->m_0 = 0;
    driver->m_4 = 0;
    driver->m_8 = 0;
    driver->m_20 = 0;
    driver->m_32 = 0;
    driver->m_24 = 0;
    driver->m_28 = 0;
    driver->m_12 = 0;
    driver->m_16 = 0;
    driver->m_40 = -1;
    driver->m_36 = 0;
}

CKdvMetaArrayIterator &CKdvMetaArrayIterator::operator++()
{
    m_8.advance();
    return *this;
}

CKdvMetaArrayIterator &CKdvMetaArrayIterator::operator--()
{
    m_8.stepBack();
    return *this;
}

unsigned CKdvMetaArrayIterator::operator*()
{
    return m_8.twid();
}

int CKdvMetaArrayIterator::index() const
{
    return m_16->m_4;
}

void CRtlRoute::close()
{
    open(0);
}

unsigned short CKdvSubArrayPool::next(unsigned short number) const
{
    return constSubArray(number).m_2;
}

const SPosMileage *CPosSensors::current() const
{
    return &m_current;
}

void CPosSensors::setMode(int mode)
{
    doSetMode(mode);
}

void CPosSensors::receiveData(const void *data, unsigned short size)
{
    process(data, size);
}

void CPosStream::readId(int *value)
{
    *value = readBit(4);
}

void CISPosKernel::endCarpark()
{
    m_16 = 0;
    clearPoint(&m_60);
    m_72 = 0;
    getPosition().m_7216.endCarpark();
}

void CISPosKernel::restart()
{
    m_4 = 2;
    m_8 = 0;
    m_12 = 1000;
    m_16 = 0;
    m_20 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    clearPoint(&m_44);
    clearPoint(&m_60);
    m_72 = 0;
    m_88 = 0;
}

void CPosOutput::stop()
{
    save();
    getPosition().m_7216.stop();
}

void CPosMessages::receive()
{
    m_0 = -1;
}

void CPosMessages::open()
{
    writeBasket(3, 0, 0);
}
