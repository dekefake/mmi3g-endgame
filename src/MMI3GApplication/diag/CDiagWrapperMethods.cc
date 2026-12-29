/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagClient;

class CDiagClientEntry;
class CDiagConfigEntryData;
class CDiagConfigItem;
class CDiagDataBlocks;
class CDiagHandlerEntry;
class CDiagNextLayerData;
class CDiagTransport;
class CDiagWrapperData;
class CRBDiagServiceKey;
class FILE;

class CDiagByteOrder {
public:
    int m_0;
};

class CDiagClientMap {
public:
    CDiagClientEntry &doAt(int index) __asm__("FUN_08fd74d0");
    CDiagClientEntry &at(int index) __asm__("FUN_08fd7508");
};

class CDiagConfigEntry {
public:
    void load(FILE *file) __asm__("FUN_08fdaeb4");
    int isValid() const __asm__("FUN_08fdaecc");
    int start() __asm__("FUN_08fdaee4");

    CDiagConfigEntryData *m_0;
};

class CDiagConfigEntryData {
public:
    int isValid() __asm__("FUN_08fdacac");
    void load(FILE *file) __asm__("FUN_08fdae00");
    int start() __asm__("FUN_08fdae18");
};

class CDiagConfigMap {
public:
    CDiagConfigItem &doAt(int index) __asm__("FUN_08fd937c");
    CDiagConfigItem &at(int index) __asm__("FUN_08fd93b4");
};

class CDiagHandlerMap {
public:
    CDiagHandlerEntry &doAt(int index) __asm__("FUN_08fd744c");
    CDiagHandlerEntry &at(int index) __asm__("FUN_08fd7484");
};

class CDiagNextLayer {
public:
    unsigned char receive(CDiagDataBlocks *blocks, const CRBDiagServiceKey &key, int code) __asm__("FUN_08fdaefc");

    CDiagNextLayerData *m_0;
};

class CDiagNextLayerData {
public:
    unsigned char receive(CDiagDataBlocks *blocks, const CRBDiagServiceKey &key, int code) __asm__("FUN_08fdae30");
};

class CDiagParameter {
public:
    signed char int8() const __asm__("FUN_08fd5980");
    unsigned char uint8() const __asm__("FUN_08fd5992");
    short int16() const __asm__("FUN_08fd59a4");
    unsigned short uint16() const __asm__("FUN_08fd59b6");

    int m_0;
    int m_int16;
};

class CDiagParameterListData {
public:
    void append(const CDiagParameter &parameter) __asm__("FUN_08fd6df8");

    int m_0;
};

class CDiagParameterList {
public:
    void append(const CDiagParameter &parameter) __asm__("FUN_08fd6e14");

    int m_0[2];
    CDiagParameterListData m_8;
};

class CDiagParameters {
public:
    void serialize(unsigned char *to, const CDiagByteOrder &order) const __asm__("FUN_08fd648c");
    void serialize(unsigned char *to) const __asm__("FUN_08fd64e8");

    int m_0[13];
    CDiagByteOrder m_52;
};

class CDiagWrapper {
public:
    void setTransport(CDiagTransport *transport) __asm__("FUN_08fd72e0");
    int localBytes(int id, unsigned short *size, unsigned char **bytes) __asm__("FUN_08fd7c94");
    unsigned localValue(int id) __asm__("FUN_08fd7cec");
    void setLocalValue(int id, int value) __asm__("FUN_08fd7d7c");
    void setLocalBytes(int id, unsigned char *bytes, unsigned short size) __asm__("FUN_08fd81a4");
    int registerClient(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client, int isLocal) __asm__("FUN_08fd8fb8");
    int get(int scope, int id, int subIndex, CDiagParameters *parameters, int type, CDiagClient *client) __asm__("FUN_08fd9038");
    int set(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client, int type) __asm__("FUN_08fd90bc");
    int clear(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd89a8");
    int deactivateErrorCode(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8ac0");
    int activateErrorCode(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8b44");
    int closeFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8bc8");
    int openFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8c4c");
    int writeFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8cd0");
    int readFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8d50");
    int requestFileSize(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8dd0");

    CDiagWrapperData *m_0;
};

class CDiagWrapperData {
public:
    void setTransport(CDiagTransport *transport) __asm__("FUN_08fd72a0");
    int localBytes(int id, unsigned short *size, unsigned char **bytes) __asm__("FUN_08fd7c40");
    unsigned localValue(int id) __asm__("FUN_08fd7cac");
    void setLocalValue(int id, int value) __asm__("FUN_08fd7d40");
    void setHandler(int id, unsigned char *context, unsigned short operation) __asm__("FUN_08fd80f8");
    int registerClient(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client, int isLocal) __asm__("FUN_08fd8f44");
    int get(int scope, int id, int subIndex, CDiagParameters *parameters, int type, CDiagClient *client) __asm__("FUN_08fd8fd0");
    int set(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client, int type) __asm__("FUN_08fd9050");
    int clear(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd893c");
    int deactivateErrorCode(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8a54");
    int activateErrorCode(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8ad8");
    int closeFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8b5c");
    int openFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8be0");
    int writeFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8c64");
    int readFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8ce8");
    int requestFileSize(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client) __asm__("FUN_08fd8d68");
};

signed char CDiagParameter::int8() const
{
    return m_int16;
}

unsigned char CDiagParameter::uint8() const
{
    return m_int16;
}

short CDiagParameter::int16() const
{
    return m_int16;
}

unsigned short CDiagParameter::uint16() const
{
    return m_int16;
}

void CDiagParameters::serialize(unsigned char *to) const
{
    serialize(to, m_52);
}

void CDiagParameterList::append(const CDiagParameter &parameter)
{
    m_8.append(parameter);
}

void CDiagWrapper::setTransport(CDiagTransport *transport)
{
    m_0->setTransport(transport);
}

CDiagHandlerEntry &CDiagHandlerMap::at(int index)
{
    return doAt(index);
}

CDiagClientEntry &CDiagClientMap::at(int index)
{
    return doAt(index);
}

int CDiagWrapper::localBytes(int id, unsigned short *size, unsigned char **bytes)
{
    return m_0->localBytes(id, size, bytes);
}

unsigned CDiagWrapper::localValue(int id)
{
    return m_0->localValue(id);
}

void CDiagWrapper::setLocalValue(int id, int value)
{
    m_0->setLocalValue(id, value);
}

void CDiagWrapper::setLocalBytes(int id, unsigned char *bytes, unsigned short size)
{
    m_0->setHandler(id, bytes, size);
}

CDiagConfigItem &CDiagConfigMap::at(int index)
{
    return doAt(index);
}

void CDiagConfigEntry::load(FILE *file)
{
    m_0->load(file);
}

int CDiagConfigEntry::isValid() const
{
    return m_0->isValid();
}

int CDiagConfigEntry::start()
{
    return m_0->start();
}

unsigned char CDiagNextLayer::receive(CDiagDataBlocks *blocks, const CRBDiagServiceKey &key, int code)
{
    return m_0->receive(blocks, key, code);
}

int CDiagWrapper::registerClient(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client, int isLocal)
{
    return m_0->registerClient(scope, id, subIndex, parameters, client, isLocal);
}

int CDiagWrapper::get(int scope, int id, int subIndex, CDiagParameters *parameters, int type, CDiagClient *client)
{
    return m_0->get(scope, id, subIndex, parameters, type, client);
}

int CDiagWrapper::set(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client, int type)
{
    return m_0->set(scope, id, subIndex, parameters, client, type);
}

int CDiagWrapper::clear(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    return m_0->clear(scope, id, subIndex, parameters, client);
}

int CDiagWrapper::deactivateErrorCode(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    return m_0->deactivateErrorCode(scope, id, subIndex, parameters, client);
}

int CDiagWrapper::activateErrorCode(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    return m_0->activateErrorCode(scope, id, subIndex, parameters, client);
}

int CDiagWrapper::closeFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    return m_0->closeFile(scope, id, subIndex, parameters, client);
}

int CDiagWrapper::openFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    return m_0->openFile(scope, id, subIndex, parameters, client);
}

int CDiagWrapper::writeFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    return m_0->writeFile(scope, id, subIndex, parameters, client);
}

int CDiagWrapper::readFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    return m_0->readFile(scope, id, subIndex, parameters, client);
}

int CDiagWrapper::requestFileSize(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    return m_0->requestFileSize(scope, id, subIndex, parameters, client);
}
