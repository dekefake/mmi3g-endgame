/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBSqlCellD1Ev=0x08321fb8 _ZN15CFeaturePointerD1Ev=0x08e5c180 _ZN16CGraIZServerDataD1Ev=0x08f32a5c _ZN18CGrammarLexiconRefD1Ev=0x08e5c1c0 _ZdaPv=0x0807e79c */
class CHBVariantTableData;
void hbTableRetain(CHBVariantTableData *data) __asm__("FUN_083337d4");
class CHBBinaryBuffer;
void hbTextRelease(CHBBinaryBuffer *data) __asm__("FUN_0832c0a8");
void hbTableRelease(CHBVariantTableData *data) __asm__("FUN_083337e8");
class CHBFile;
extern "C" int fflush(CHBFile *file) __asm__("FUN_0804a02c");
class CGHydraWrapper;

class CHBVariantMap {
public:
    void retain() __asm__("FUN_08327b68");
    void doDestroy() __asm__("FUN_08327bec");
    void release() __asm__("FUN_08327c28");

private:
    CHBVariantTableData *m_data;
};

class CFufReferenceCounter {
public:
    void release() __asm__("FUN_08e5a5f4");
};

class CFeaturePointer {
public:
    ~CFeaturePointer();

private:
    CFufReferenceCounter *m_object;
};

class CGrammarLexiconRef {
public:
    ~CGrammarLexiconRef();

private:
    CFufReferenceCounter *m_object;
};

class CHBBinaryRef {
public:
    void release() __asm__("FUN_08322dcc");

private:
    CHBBinaryBuffer *m_object;
};

class CHBSqlText {
public:
    void release() __asm__("FUN_0832c7ac");

private:
    CHBBinaryBuffer *m_object;
};

class CGrmMostMsg {
public:
    void send() __asm__("FUN_08207488");
};

class CRouteListEngine {
public:
    void finish() __asm__("FUN_08222d94");

private:
    int m_0[6];
    CGrmMostMsg *m_rmMostMsg;
};

class CHBSqlCell {
public:
    ~CHBSqlCell();

private:
    int m_0;
    char *m_data;
};

class CHBFileStream {
public:
    void free() __asm__("FUN_085a18cc");

private:
    int m_0[2];
    CHBFile *m_file;
};

class CNavDataQueue {
public:
    void commit(int size) __asm__("FUN_081fbdb8");
};

class CLimFunction {
public:
    void commitResult(int size) __asm__("FUN_08f04f6c");

private:
    int m_0[2];
    CNavDataQueue *m_navDataQueue;
};

class CGraIZServerData {
public:
    ~CGraIZServerData();

private:
    int m_0[4];
    char *m_data;
};

class CGClient {
public:
    void setNotification(int attribute, CGHydraWrapper *consumer) __asm__("FUN_08c861c4");
    void clearNotification(int attribute, CGHydraWrapper *consumer) __asm__("FUN_08c86534");
};

class CGHydraWrapper {
public:
    void setNotification(int attribute, CGHydraWrapper *consumer) __asm__("FUN_09267354");
    void clearNotification(int attribute, CGHydraWrapper *consumer) __asm__("FUN_09267378");

private:
    int m_0[2];
    CGClient *m_client;
};

void CRouteListEngine::finish()
{
    if (m_rmMostMsg)
        m_rmMostMsg->send();
}

CHBSqlCell::~CHBSqlCell()
{
    if (m_data)
        delete[] m_data;
}

void CHBBinaryRef::release()
{
    if (m_object) {
        hbTextRelease(m_object);
        m_object = 0;
    }
}

void CHBVariantMap::retain()
{
    if (m_data)
        hbTableRetain(m_data);
}

void CHBVariantMap::doDestroy()
{
    if (m_data) {
        hbTableRelease(m_data);
        m_data = 0;
    }
}

void CHBVariantMap::release()
{
    if (m_data) {
        hbTableRelease(m_data);
        m_data = 0;
    }
}

void CHBSqlText::release()
{
    if (m_object) {
        hbTextRelease(m_object);
        m_object = 0;
    }
}

void CHBFileStream::free()
{
    if (m_file)
        fflush(m_file);
}

CFeaturePointer::~CFeaturePointer()
{
    if (m_object)
        m_object->release();
}

CGrammarLexiconRef::~CGrammarLexiconRef()
{
    if (m_object)
        m_object->release();
}

void CLimFunction::commitResult(int size)
{
    if (m_navDataQueue)
        m_navDataQueue->commit(size);
}

CGraIZServerData::~CGraIZServerData()
{
    if (m_data)
        delete[] m_data;
}

void CGHydraWrapper::setNotification(int attribute, CGHydraWrapper *consumer)
{
    if (m_client)
        m_client->setNotification(attribute, consumer);
}

void CGHydraWrapper::clearNotification(int attribute, CGHydraWrapper *consumer)
{
    if (m_client)
        m_client->clearNotification(attribute, consumer);
}
