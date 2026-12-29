/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct BrowserPreferences;
struct BrowserWindowStyle;

void Page_activate(int panel) __asm__("FUN_08a024a0");
void Page_destroy(int panel) __asm__("FUN_08a02590");
void browser_EngineOptions_init(BrowserPreferences *preferences, int panel) __asm__("FUN_08a00c94");
void browser_EngineOptions_clear(BrowserPreferences *preferences) __asm__("FUN_08a00cac");
void BrowserSettings_init(BrowserWindowStyle *style, int panel) __asm__("FUN_08a009c8");
void BrowserSettings_clear(BrowserWindowStyle *style) __asm__("FUN_08a00cc4");

class CBrowserFront {
public:
    void selectPanel(int panel) __asm__("FUN_083abfd0");
    void closePanel(int panel) __asm__("FUN_083ac15c");
    void readPreferences(BrowserPreferences *preferences, int panel) __asm__("FUN_083ac1d4");
    void releasePreferences(BrowserPreferences *preferences) __asm__("FUN_083ac1ec");
    void readStyle(BrowserWindowStyle *style, int panel) __asm__("FUN_083ac204");
    void releaseStyle(BrowserWindowStyle *style) __asm__("FUN_083ac21c");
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

