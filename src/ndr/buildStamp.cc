#ifdef NDR_2009
#define BUILD_TIME "Feb  2 2009 12:37:41"
#else
#define BUILD_TIME "Oct 22 2008 12:00:46"
#endif

const char *buildTime __asm__("d_08099790") = BUILD_TIME;

const char *buildLabel()
{
    return "Prebuild E8";
}
