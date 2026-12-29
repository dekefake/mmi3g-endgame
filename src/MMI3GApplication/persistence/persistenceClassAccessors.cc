/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGDriveNotificationAttributes {
public:
    void reset0() __asm__("FUN_0844d4b6");

private:
    int m_0;
};

class SPersistenceData {
public:
    int get24() const __asm__("FUN_08513c50");
    int get28() const __asm__("FUN_08513c60");
    int get32() const __asm__("FUN_08513c84");
    void *addr8() __asm__("FUN_08513e10");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[3];
    int m_24;
    int m_28;
    int m_32;
};

class CPersistencyTransactionEvent {
public:
    void set0(int value) __asm__("FUN_08516608");
    int get0() const __asm__("FUN_08516618");

private:
    int m_0;
};

class SPersistenceData_2 {
public:
    SPersistenceData_2 *self() __asm__("FUN_08518e34");
    void *addr20() __asm__("FUN_08518e44");

private:
    int m_pad0[5];
    int m_20;
};

class CPersistencyCacheIteratorBase {
public:
    void set0(int value) __asm__("FUN_08518ea0");

private:
    int m_0;
};

class CPersistencyFileIO {
public:
    void set1092(int value) __asm__("FUN_0851956c");

private:
    int m_pad0[273];
    int m_1092;
};

class SPersistenceData_3 {
public:
    void *addr12() __asm__("FUN_0851fca4");
    int get36() const __asm__("FUN_0851fcb6");
    void reset36() __asm__("FUN_0851fcc6");
    int get44() const __asm__("FUN_0851fcd8");
    int get40() const __asm__("FUN_0851fce8");

private:
    int m_pad0[3];
    int m_12;
    int m_pad1[5];
    int m_36;
    int m_40;
    int m_44;
};

class CSGDTCPParamLoaderNotificationAttributes {
public:
    void reset0() __asm__("FUN_08524d8e");

private:
    int m_0;
};

class CSGErrorMemoryCtrlClientNotificationAttributes {
public:
    void reset0() __asm__("FUN_0902f342");

private:
    int m_0;
};
void CSGDriveNotificationAttributes::reset0()
{
    m_0 = 0;
}

int SPersistenceData::get24() const
{
    return m_24;
}

int SPersistenceData::get28() const
{
    return m_28;
}

int SPersistenceData::get32() const
{
    return m_32;
}

void *SPersistenceData::addr8()
{
    return &m_8;
}

void CPersistencyTransactionEvent::set0(int value)
{
    m_0 = value;
}

int CPersistencyTransactionEvent::get0() const
{
    return m_0;
}

SPersistenceData_2 *SPersistenceData_2::self()
{
    return this;
}

void *SPersistenceData_2::addr20()
{
    return &m_20;
}

void CPersistencyCacheIteratorBase::set0(int value)
{
    m_0 = value;
}

void CPersistencyFileIO::set1092(int value)
{
    m_1092 = value;
}

void *SPersistenceData_3::addr12()
{
    return &m_12;
}

int SPersistenceData_3::get36() const
{
    return m_36;
}

void SPersistenceData_3::reset36()
{
    m_36 = 0;
}

int SPersistenceData_3::get44() const
{
    return m_44;
}

int SPersistenceData_3::get40() const
{
    return m_40;
}

void CSGDTCPParamLoaderNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGErrorMemoryCtrlClientNotificationAttributes::reset0()
{
    m_0 = 0;
}
