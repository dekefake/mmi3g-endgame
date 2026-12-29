/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLinkNumberList {
public:
    int readFromStream(const char *payload) __asm__("FUN_08e3445c");

    int m_0;
};

class CNavSignposts : public CNavLinkNumberList {
public:
    int load(const char *data) __asm__("FUN_08e3453c");
};

int CNavSignposts::load(const char *data)
{
    return readFromStream(data);
}
