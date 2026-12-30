/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CCdmLoaderThreadC1Ev=0x0823830c _Znwj=0x0807e738 .LC0=0x098868ac .LC1=0x09887a70 .LC2=0x09887a98 .LC3=0x09887aa0 */
#include "CHBString.h"

class CCdmLoaderThread;
class CGSNavDBID;
class CGSNavDBIDData;
class CGSNavDBIDListener;
class CGSNavState;
class CGSNavStateData;
class CGSNavStateListener;
class CHBLogdevStream;
class CHRINodeList;
class CHRINodeSpecial;
class CNavDatabaseRecord;
class CNavInputText;
class CNavMessageHandlers;
class CRGRouteList;
class CRGWayTable;
class CRGWayTables;
class CSNCNavLocationInputImpl;
class SKdvWay;
class STraceChannel;

int currentNavTextEncoding() __asm__("FUN_081b089c");

class CCdmLoaderThread {
public:
    CCdmLoaderThread();
    static void create() __asm__("FUN_082383bc");

    int m_0[11];
};

class CGSNavDBID {
public:
    void set(const CHBString &text, int value) __asm__("FUN_08dc29e0");

    CGSNavDBIDListener *m_listener;
    CGSNavDBIDData *m_data;
};

class CGSNavDBIDData {
public:
    CHBString m_text;
    int m_value;
};

class CGSNavDBIDListener {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void changed();
};

class CGSNavState {
public:
    void set(const CHBString &text, int value) __asm__("FUN_08db9068");

    CGSNavStateListener *m_listener;
    CGSNavStateData *m_data;
};

class CGSNavStateData {
public:
    CHBString m_text;
    int m_value;
};

class CGSNavStateListener {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void changed();
};

class CHBLogdevStream {
public:
    void reset(int position) __asm__("FUN_08df0938");

    int m_0;
};

class CHRINodeList {
public:
    bool isValid() __asm__("FUN_08217baa");
    bool isChanged() __asm__("FUN_082148d8");
    virtual void vf00();
    virtual void vf04();
    virtual void write(int target);
};

class CHRINodeSpecial {
public:
    void write(int target) __asm__("FUN_08216c80");
    CHRINodeList &list() { return m_10068; }

    int m_0[2517];
    CHRINodeList m_10068;
};

class CNavDatabaseRecord {
public:
    static int isOpen() __asm__("FUN_08eadcc4");
};

class CNavInputText {
public:
    void reset()
    {
        m_0.reset(0);
        m_32 = currentNavTextEncoding();
    }

    CHBLogdevStream m_0;
    int m_4[7];
    int m_32;
};

class CNavMessageHandlers {
public:
    static void setActiveDatabase(int database) __asm__("FUN_08eac8c0");
};

class CRGRouteList {
public:
    int findWay(const SKdvWay *way) __asm__("FUN_082975d0");

    int m_0[20498];
    CRGWayTables *m_81992;
};

class CRGWayTable {
public:
    int find(const SKdvWay *way) __asm__("FUN_08ecc568");
};

class CRGWayTables {
public:
    CRGWayTable *current() __asm__("FUN_08ecd4b8");
};

class CSNCNavLocationInputImpl {
public:
    void resetData() __asm__("FUN_081e1db4");

    int m_0[53];
    CNavInputText m_212;
};

class STraceChannel {
public:
    int m_0;
};

int activeDatabase() __asm__("FUN_08eac8a8");
void *operator new(unsigned size) throw();
void printTrace(STraceChannel *channel, const char *format, ...) __asm__("FUN_08e832b0");

extern CCdmLoaderThread *s_cdmLoaderThread __asm__("d_09a32a80");
extern short s_activeDatabase __asm__("d_09a5bdde");
extern int s_databaseOpen __asm__("d_09a5bde8");
extern STraceChannel s_databaseTrace __asm__("d_09a5be28");

void CSNCNavLocationInputImpl::resetData()
{
    m_212.reset();
}

void CHRINodeSpecial::write(int target)
{
    CHRINodeList &nodes = list();
    if (nodes.isValid() && nodes.isChanged())
        nodes.write(target);
}

void CCdmLoaderThread::create()
{
    s_cdmLoaderThread = new CCdmLoaderThread;
}

int CRGRouteList::findWay(const SKdvWay *way)
{
    CRGWayTable *table = m_81992->current();
    if (!table)
        return 0;
    return table->find(way);
}

void CGSNavState::set(const CHBString &text, int value)
{
    m_data->m_text = text;
    m_data->m_value = value;
    if (m_listener)
        m_listener->changed();
}

void CGSNavDBID::set(const CHBString &text, int value)
{
    m_data->m_text = text;
    m_data->m_value = value;
    if (m_listener)
        m_listener->changed();
}

void CNavMessageHandlers::setActiveDatabase(int database)
{
    if (activeDatabase() != database) {
        printTrace(0, "acdbm_set_fe_list_at_koord_extended_mode: %d", database);
        s_activeDatabase = database;
    }
}

int CNavDatabaseRecord::isOpen()
{
    if (s_databaseOpen == 1)
        printTrace(&s_databaseTrace, "acdbm_prepare_full_start_fe_enabled: %s", "true");
    else
        printTrace(0, "acdbm_prepare_full_start_fe_enabled: %s", "false");
    return s_databaseOpen;
}
