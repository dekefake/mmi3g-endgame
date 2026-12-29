/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGGRTemporaryLineD0Ev=0x092f1a88 _ZTV17CGGRTemporaryLine=0x09a0a324 _ZN8CGGRLineD1Ev=0x092f3bc8 _ZN11CGGRTileJobD2Ev=0x092f2fa4 _ZdlPv=0x0807e414 */
#pragma interface

class CGGRLine {
public:
    ~CGGRLine();

    CGGRLine *next() const { return m_next; }

private:
    int m_0;
    CGGRLine *m_next;
};

class CGGRTileJob {
public:
    virtual ~CGGRTileJob();

private:
    int m_4;
};

class CGGRTemporaryLine : public CGGRTileJob {
public:
    virtual ~CGGRTemporaryLine();

private:
    CGGRLine *m_line;
};

extern const char textTemporaryLineFile[] __asm__("d_09a0a340");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

CGGRTemporaryLine::~CGGRTemporaryLine()
{
    CGGRLine *line = m_line;
    if (line) {
        if (line->next())
            hbAssertFailed(48, textTemporaryLineFile);
        delete line;
    }
}
