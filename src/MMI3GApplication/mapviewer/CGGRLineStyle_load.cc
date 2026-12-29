/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 .LC0=0x09a06f48 */

class CHBString
{
public:
    CHBString(const char *text);
    ~CHBString();
    int m_0;
};

class CGGMemTracker
{
public:
    void begin(const CHBString &name) __asm__("FUN_08cf74ac");
    void end() __asm__("FUN_08cf67f4");
};

extern CGGMemTracker memTracker __asm__("d_09d0b444");

class CGGMemTrackerScope
{
public:
    CGGMemTrackerScope(const char *name) { memTracker.begin(CHBString(name)); }

    ~CGGMemTrackerScope() { memTracker.end(); }
};

struct SLineStyleSource {
    int m_0[47];
    int m_isLoaded;
};

class CGGRLineStyle
{
public:
    void loadBits(int style) __asm__("FUN_092d21bc");
    void loadTexture(const SLineStyleSource *source, int style) __asm__("FUN_092d2284");
    int m_0;
};

void CGGRLineStyle::loadTexture(const SLineStyleSource *source, int style)
{
    CGGMemTrackerScope scope("OpenGL");
    if (!source->m_isLoaded)
        loadBits(style);
}
