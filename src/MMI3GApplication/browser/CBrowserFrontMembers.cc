/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct BrowserPreferences;
struct BrowserWindowStyle;
class CBrowserFrontData;

class CBrowserFront {
public:
    void tick() __asm__("FUN_083ac09c");
    void suspend() __asm__("FUN_083ac0b4");
    void close() __asm__("FUN_083ac0cc");
    void getInput(int element, char *text, int *size) __asm__("FUN_083ac0fc");
    void setInput(int panel, const char *text, int size) __asm__("FUN_083ac114");
    void commitInput() __asm__("FUN_083ac12c");
    int createPanel() __asm__("FUN_083ac144");
    void writePreferences(BrowserPreferences *preferences, BrowserWindowStyle *style) __asm__("FUN_083ac234");
    void chooseOption(void *element, int index) __asm__("FUN_083ac27c");
    int addEfi(CBrowserFront *owner, void (*handler)(), const char *name) __asm__("FUN_083ac294");
    void removeEfi(const char *name) __asm__("FUN_083ac2ac");
    void saveCookies(int force) __asm__("FUN_083ac2c4");

private:
    int m_0[2];
    CBrowserFrontData *m_window;
};

class CBrowserFrontData {
public:
    void saveCookies(int force) __asm__("FUN_08a00c7c");
    void writePreferences(BrowserPreferences *preferences, BrowserWindowStyle *style) __asm__("FUN_08a01464");
    void commitInput() __asm__("FUN_08a01934");
    void getInput(int element, char *text, int *size) __asm__("FUN_08a01ab8");
    void setInput(int panel, const char *text, int size) __asm__("FUN_08a01b38");
    void chooseOption(void *element, int index) __asm__("FUN_08a01c98");
    int createPanel() __asm__("FUN_08a02af8");
    void tick() __asm__("FUN_08a0cfe4");
    void suspend() __asm__("FUN_08a0d030");
    void close() __asm__("FUN_08a0d068");
    int addEfi(CBrowserFront *owner, void (*handler)(), const char *name) __asm__("FUN_08a0d760");
    void removeEfi(const char *name) __asm__("FUN_08a0d7e4");
};

void CBrowserFront::tick()
{
    m_window->tick();
}

void CBrowserFront::suspend()
{
    m_window->suspend();
}

void CBrowserFront::close()
{
    m_window->close();
}

void CBrowserFront::getInput(int element, char *text, int *size)
{
    m_window->getInput(element, text, size);
}

void CBrowserFront::setInput(int panel, const char *text, int size)
{
    m_window->setInput(panel, text, size);
}

void CBrowserFront::commitInput()
{
    m_window->commitInput();
}

int CBrowserFront::createPanel()
{
    return m_window->createPanel();
}

void CBrowserFront::writePreferences(BrowserPreferences *preferences, BrowserWindowStyle *style)
{
    m_window->writePreferences(preferences, style);
}

void CBrowserFront::chooseOption(void *element, int index)
{
    m_window->chooseOption(element, index);
}

int CBrowserFront::addEfi(CBrowserFront *owner, void (*handler)(), const char *name)
{
    return m_window->addEfi(owner, handler, name);
}

void CBrowserFront::removeEfi(const char *name)
{
    m_window->removeEfi(name);
}

void CBrowserFront::saveCookies(int force)
{
    m_window->saveCookies(force);
}
