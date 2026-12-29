/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_098527b0");

struct CHBString;

class CSyncRouting {
public:
    int disconnect(const void *owner, const CHBString &name) __asm__("FUN_08de7d2c");
};

class CGMOSTSubSystemImpl {
public:
    int deinitResource(const CHBString &name) __asm__("FUN_08dd491c");

private:
    char m_0[20];
    CSyncRouting *m_client;
};

int CGMOSTSubSystemImpl::deinitResource(const CHBString &name)
{
    if (m_client == 0) {
        hbAssertFailed(297, s_file);
        return 0;
    }
    return m_client->disconnect(this, name);
}
