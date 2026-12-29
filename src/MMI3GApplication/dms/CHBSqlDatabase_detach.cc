/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#pragma interface

extern "C" char s_0948919c[];

class CHBString {
public:
    CHBString(const char *text);
    ~CHBString();

private:
    const char *m_text;
};

class CHBAttachedDbList {
public:
    void remove(const CHBString &name) __asm__("FUN_0830aa4c");

private:
    int m_0;
};

class CHBSqlDatabaseDetach {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual bool isOpen();
    virtual bool execute(const char *sql, const char *name);
    bool detach(const char *name) __asm__("FUN_083269a0");

private:
    int m_4[14];
    CHBAttachedDbList m_attached;
};

bool CHBSqlDatabaseDetach::detach(const char *name)
{
    if (!isOpen() || !name)
        return false;
    bool ok = execute(s_0948919c, name);
    if (ok)
        m_attached.remove(CHBString(name));
    return ok;
}
