/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcServiceName;
class CTmcServiceNameInfo;

class CTmcServiceNameInfo {
public:
};

class CTmcServiceName {
public:
    CTmcServiceNameInfo *mark() __asm__("FUN_0826f1ec");
};

extern signed char s_tmcServiceNameValue __asm__("d_09c9a2e4");
extern CTmcServiceNameInfo s_tmcServiceNameValue2 __asm__("d_09c9a2ec");

CTmcServiceNameInfo *CTmcServiceName::mark()
{
    if (!s_tmcServiceNameValue)
        s_tmcServiceNameValue = 1;
    return &s_tmcServiceNameValue2;
}
