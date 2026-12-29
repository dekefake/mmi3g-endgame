/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CBrowseResponder;

class CBrowseResponder {
public:
    void registerAll() __asm__("FUN_0845e3f4");
    int registerId(int id) __asm__("FUN_0845e2fc");
};

extern const int s_attributeIds[] __asm__("d_0951cac4");
extern const int s_methodIds[] __asm__("d_0951cabc");

void CBrowseResponder::registerAll()
{
    for (unsigned i = 0; i <= 2; i++)
        registerId(s_attributeIds[i]);
    for (unsigned j = 0; j <= 1; j++)
        registerId(s_methodIds[j]);
}
