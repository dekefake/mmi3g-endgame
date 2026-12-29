/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBNameOrder {
public:
    int compare(const char *const &a, const char *const &b) const __asm__("FUN_08073e10");
};

class CHBThreadIndexMapMember24 : public CHBNameOrder {
public:
    int forward(const char *const &a, const char *const &b) __asm__("FUN_080740bc");
};

int CHBThreadIndexMapMember24::forward(const char *const &a, const char *const &b)
{
    return compare(a, b);
}
