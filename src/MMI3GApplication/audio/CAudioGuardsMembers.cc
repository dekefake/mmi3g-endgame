/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09464c60 */
class CSpeechRequestObject3;
class CSpeechRequestObject3Info;

class CSpeechRequestObject3Info {
public:
};

class CSpeechRequestObject3 {
public:
    CSpeechRequestObject3Info *get_dbm_status() __asm__("FUN_082b6af0");
};

void get_dbm_status(const char *) __asm__("FUN_082b6768");
extern CSpeechRequestObject3Info dbmStatus __asm__("d_09cb852c");
extern signed char isStatusKnown __asm__("d_09cb86a4");

CSpeechRequestObject3Info *CSpeechRequestObject3::get_dbm_status()
{
    if (!isStatusKnown)
        ::get_dbm_status("peek");
    return &dbmStatus;
}
