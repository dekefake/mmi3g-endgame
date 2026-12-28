/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "preferences.h"

void BrowserWake() __asm__("FUN_08a42e9c");
void PreferencesSetJavaScript(int browser, Preferences *p, int on) __asm__("FUN_08a45098");
void PreferencesSetImages(int browser, Preferences *p, int on) __asm__("FUN_08a450f0");
void PreferencesSetBackgroundImages(int browser, Preferences *p, int on) __asm__("FUN_08a45118");
void PreferencesSetAnimation(int browser, Preferences *p, int on) __asm__("FUN_08a45140");
void PreferencesSetFrames(int browser, Preferences *p, int on) __asm__("FUN_08a45210");
void PreferencesSetTables(int browser, Preferences *p, int on) __asm__("FUN_08a45238");
void PreferencesSetSecurity(int browser, Preferences *p, int level) __asm__("FUN_08a4531c");

void PreferencesSetJavaScript(int browser, Preferences *p, int on)
{
	p->enable = on ? p->enable | 4 : p->enable & ~4;
	p->secure = on ? p->secure | 8 : p->secure & ~8;
	p->secure = on && p->security == 2 ? p->secure | 0x80 : p->secure & ~0x80;
	BrowserWake(browser);
}

void PreferencesSetImages(int browser, Preferences *p, int on)
{
	p->enable = on ? p->enable & ~8 : p->enable | 8;
	BrowserWake(browser);
}

void PreferencesSetBackgroundImages(int browser, Preferences *p, int on)
{
	p->enable = on ? p->enable & ~0x10 : p->enable | 0x10;
	BrowserWake(browser);
}

void PreferencesSetAnimation(int browser, Preferences *p, int on)
{
	p->enable = on ? p->enable & ~0x80 : p->enable | 0x80;
	BrowserWake(browser);
}

void PreferencesSetFrames(int browser, Preferences *p, int on)
{
	p->enable2 = on ? p->enable2 & ~0x10 : p->enable2 | 0x10;
	BrowserWake(browser);
}

void PreferencesSetTables(int browser, Preferences *p, int on)
{
	p->enable2 = on ? p->enable2 & ~8 : p->enable2 | 8;
	BrowserWake(browser);
}

void PreferencesSetSecurity(int browser, Preferences *p, int level)
{
	p->security = level;
	p->secure = level == 2 ? p->secure | 0x20 : p->secure & ~0x20;
	p->secure = level == 2 ? p->secure | 0x40 : p->secure & ~0x40;
	p->secure = level == 2 && (p->enable & 4) ? p->secure | 0x80 : p->secure & ~0x80;
	BrowserWake(browser);
}
