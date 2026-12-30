/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct BrowserPreferences;
struct BrowserWindowStyle;

void Page_activate(int panel) __asm__("FUN_08a024a0");
void Page_destroy(int panel) __asm__("FUN_08a02590");
void browser_EngineOptions_init(BrowserPreferences *preferences, int panel) __asm__("FUN_08a00c94");
void browser_EngineOptions_clear(BrowserPreferences *preferences) __asm__("FUN_08a00cac");
void BrowserSettings_init(BrowserWindowStyle *style, int panel) __asm__("FUN_08a009c8");
void BrowserSettings_clear(BrowserWindowStyle *style) __asm__("FUN_08a00cc4");

class CBrowserFrontMember8 {
public:
    void mouse(int event, int x, int y, int button, int modifiers) __asm__("FUN_08a0171c");
    int deleteCookies(const char *parameter, const char *value, const char *domain, const char *path) __asm__("FUN_08a00c4c");
    void deleteAllCookies() __asm__("FUN_08a00c34");
};

class CBrowserFront {
public:
    void selectPanel(int panel) __asm__("FUN_083abfd0");
    void closePanel(int panel) __asm__("FUN_083ac15c");
    void readPreferences(BrowserPreferences *preferences, int panel) __asm__("FUN_083ac1d4");
    void releasePreferences(BrowserPreferences *preferences) __asm__("FUN_083ac1ec");
    void readStyle(BrowserWindowStyle *style, int panel) __asm__("FUN_083ac204");
    void releaseStyle(BrowserWindowStyle *style) __asm__("FUN_083ac21c");
    void mouse(int event, int x, int y, int button, int modifiers) __asm__("FUN_083ac18c");
    int deleteCookies(const char *parameter, const char *value, const char *domain, const char *path) __asm__("FUN_083ac2dc");
    void deleteAllCookies() __asm__("FUN_083ac2f4");

private:
    int m_pad0[2];
    CBrowserFrontMember8 *m_8;
};

void CBrowserFront::selectPanel(int panel)
{
    Page_activate(panel);
}

void CBrowserFront::closePanel(int panel)
{
    Page_destroy(panel);
}

void CBrowserFront::readPreferences(BrowserPreferences *preferences, int panel)
{
    browser_EngineOptions_init(preferences, panel);
}

void CBrowserFront::releasePreferences(BrowserPreferences *preferences)
{
    browser_EngineOptions_clear(preferences);
}

void CBrowserFront::readStyle(BrowserWindowStyle *style, int panel)
{
    BrowserSettings_init(style, panel);
}

void CBrowserFront::releaseStyle(BrowserWindowStyle *style)
{
    BrowserSettings_clear(style);
}

void CBrowserFront::mouse(int event, int x, int y, int button, int modifiers)
{
    m_8->mouse(event, x, y, button, modifiers);
}

int CBrowserFront::deleteCookies(const char *parameter, const char *value, const char *domain, const char *path)
{
    return m_8->deleteCookies(parameter, value, domain, path);
}

void CBrowserFront::deleteAllCookies()
{
    m_8->deleteAllCookies();
}
