/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDvdObject3 {
public:
    const char *getName() const __asm__("FUN_085f1220");
    const char *getText() const __asm__("FUN_085f1234");
};

extern const char textDTCPParamsProvider[] __asm__("s_0959a060");
extern const char textDTCPSetup[] __asm__("s_0959a074");

const char *CDvdObject3::getName() const
{
    return textDTCPParamsProvider;
}

const char *CDvdObject3::getText() const
{
    return textDTCPSetup;
}
