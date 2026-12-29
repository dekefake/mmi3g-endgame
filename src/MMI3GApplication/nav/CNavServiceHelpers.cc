/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN33CGNavRouteMemoryPersistenceClientC1ERK9CHBStringR22CGNavRouteMemoryVectorS2_P22CGNavPersistenceClientiRKi=0x08158e20 _ZN33CGNavRouteMemoryPersistenceClientnwEj=0x0807e738 _ZN19CNavLastDestinationC1Ev=0x08131118 _ZN19CNavLastDestinationD1Ev=0x0812fe48 */
#include "CHBString.h"

extern const char routeMemoryName[] __asm__("s_093ff154");
extern const char subSystemFile[] __asm__("s_098527b0");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CGNavRouteMemoryVector;
class CGNavPersistenceClient;

class CGNavRouteMemoryPersistenceClient {
public:
    CGNavRouteMemoryPersistenceClient(const CHBString &name, CGNavRouteMemoryVector &routes, const CHBString &key, CGNavPersistenceClient *client, int isEnabled, const int &version);
    static void *operator new(unsigned size) throw();

private:
    int m_0[108];
};

class CGNavPersistenceFactory {
public:
    CGNavRouteMemoryPersistenceClient *createRouteMemoryClient(CGNavRouteMemoryVector &routes, CGNavPersistenceClient *client) __asm__("FUN_08158ee4");
};

class CNavLastDestination {
public:
    CNavLastDestination();
    ~CNavLastDestination();

private:
    int m_0[26];
};

class CNavLastDestinationList {
public:
    void resize(int count, const CNavLastDestination &value) __asm__("FUN_0814e9e8");
    void clear() __asm__("FUN_0814ea68");
};

class CGMOSTSubSystemImpl;

class CGMOSTDispatcher {
public:
    int dispatch(CGMOSTSubSystemImpl *subSystem, int id, int type, int data) __asm__("FUN_08de7cac");
};

class CGMOSTSubSystemImpl {
public:
    int dispatch(int id, int type, int data) __asm__("FUN_08dd48d4");

private:
    int m_0[5];
    CGMOSTDispatcher *m_dispatcher;
};

CGNavRouteMemoryPersistenceClient *CGNavPersistenceFactory::createRouteMemoryClient(CGNavRouteMemoryVector &routes, CGNavPersistenceClient *client)
{
    return new CGNavRouteMemoryPersistenceClient(routeMemoryName, routes, routeMemoryName, client, 1, 4);
}

void CNavLastDestinationList::clear()
{
    resize(0, CNavLastDestination());
}

int CGMOSTSubSystemImpl::dispatch(int id, int type, int data)
{
    if (m_dispatcher)
        return m_dispatcher->dispatch(this, id, type, data);
    hbAssertFailed(286, subSystemFile);
    return 0;
}
