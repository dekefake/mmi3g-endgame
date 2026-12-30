/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBVariantListData;
void hbListRetain(CHBVariantListData *data) __asm__("FUN_08327f50");
class CHBVariantMapData;
void hbMapRetain(CHBVariantMapData *data) __asm__("FUN_08327264");
class CHBBinaryBuffer;
void hbTextRetain(CHBBinaryBuffer *data) __asm__("FUN_0832c090");
void hbListRelease(CHBVariantListData *data) __asm__("FUN_08327f64");
void hbMapRelease(CHBVariantMapData *data) __asm__("FUN_08327314");

class CHBVariantRow {
public:
    void retain() __asm__("FUN_0831cec8");
    void release() __asm__("FUN_0831cea0");

private:
    CHBVariantListData *m_data;
};

class CHBVariantTable {
public:
    void retain() __asm__("FUN_083272b4");
    void doDestroy() __asm__("FUN_08327328");
    void release() __asm__("FUN_08327364");

private:
    CHBVariantMapData *m_data;
};

class CHBBinaryData {
public:
    void retain() __asm__("FUN_0832c6cc");

private:
    CHBBinaryBuffer *m_object;
};

class CDmsMultiStatementInfoData {
public:
    void release() __asm__("FUN_0831583c");
};

class CDmsMultiStatementInfoBase {
public:
    void release() __asm__("FUN_083158a4");

private:
    CDmsMultiStatementInfoData *m_data;
};

class CDmsStatementInfoData {
public:
    void release() __asm__("FUN_08316190");
};

class CDmsStatementInfoBase {
public:
    void release() __asm__("FUN_083161f8");

private:
    CDmsStatementInfoData *m_data;
};

class CHBVariantList {
public:
    void doDestroy() __asm__("FUN_08328764");

private:
    CHBVariantListData *m_data;
};

void CDmsMultiStatementInfoBase::release()
{
    if (m_data) {
        m_data->release();
        m_data = 0;
    }
}

void CDmsStatementInfoBase::release()
{
    if (m_data) {
        m_data->release();
        m_data = 0;
    }
}

void CHBVariantRow::release()
{
    if (m_data) {
        hbListRelease(m_data);
        m_data = 0;
    }
}

void CHBVariantRow::retain()
{
    if (m_data)
        hbListRetain(m_data);
}

void CHBVariantTable::retain()
{
    if (m_data)
        hbMapRetain(m_data);
}

void CHBVariantTable::doDestroy()
{
    if (m_data) {
        hbMapRelease(m_data);
        m_data = 0;
    }
}

void CHBVariantTable::release()
{
    if (m_data) {
        hbMapRelease(m_data);
        m_data = 0;
    }
}

void CHBVariantList::doDestroy()
{
    if (m_data) {
        hbListRelease(m_data);
        m_data = 0;
    }
}

void CHBBinaryData::retain()
{
    if (m_object)
        hbTextRetain(m_object);
}
