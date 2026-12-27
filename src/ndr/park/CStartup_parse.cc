int strnicmp(const char *a, const char *b, unsigned n);
int setTraceLevel(int module, int level) __asm__("FUN_0806d82c");

extern int gLogToConsole __asm__("d_080994cc");
extern unsigned long gSelect __asm__("d_080994d0");
extern char gCh5Device[] __asm__("d_080994d4");
extern int gChina __asm__("d_08099554");
extern int gDynGyroFreq __asm__("d_08099558");
extern int gDummyCh5 __asm__("d_0809955c");
extern int gDeadReckoning __asm__("d_08099560");
extern int gLvm __asm__("d_08099564");
extern int gDebugLevel __asm__("d_08099568");
extern const char *gHfsConfig __asm__("d_0809956c");
extern int gNoMapMatchFeedback __asm__("d_08099570");
extern int gSensorReplay __asm__("d_08099574");
extern char gIdFile[] __asm__("d_08099578");
extern char gBinaryConfig[] __asm__("d_080995f8");
extern char gConfigLog[] __asm__("d_08099678");
extern char gConfig[] __asm__("d_080996f8");
extern int gExtSignal __asm__("d_08099778");
extern int gShowSensors __asm__("d_0809977c");

void CCmdLine::parse(int argc, char **argv)
{
    char *end = 0;
    const char sensorReplay[] = "-SensorReplay";
    const char noMapMatchFeedback[] = "-NoMapMatchFeedback";
    const char hfs[] = "-hfs=";
    const char logToConsole[] = "-logToConsole";
    const char select[] = "-select=";
    const char lvm[] = "lvm";
    const char dr[] = "DR";
    const char dummyCh5[] = "dummyCh5";
    const char dynGyroFreq[] = "dynGyroFreq";
    const char disChina[] = "disChina";
    const char help1[] = "-?";
    const char help2[] = "-h";
    const char help3[] = "-help";
    for (int i = 1; i < argc; i++) {
        if (strncmp(argv[i], select, 8) == 0)
            gSelect = strtoul(argv[i] + 8, &end, 0);
        else if (strncmp(argv[i], "-s", 2) == 0)
            gShowSensors = 1;
        else if (strncmp(argv[i], "-x", 2) == 0)
            gExtSignal = 1;
        else if (strncmp(argv[i], "-b=", 3) == 0)
            strncpy(gBinaryConfig, argv[i] + 3, 0x80);
        else if (strncmp(argv[i], "-c=", 3) == 0)
            strncpy(gConfig, argv[i] + 3, 0x80);
        else if (strncmp(argv[i], "-l=", 3) == 0)
            strncpy(gConfigLog, argv[i] + 3, 0x80);
        else if (strncmp(argv[i], "-d=", 3) == 0) {
            gDebugLevel = strtol(argv[i] + 3, &end, 10);
            setTraceLevel(0x72, gDebugLevel);
        } else if (strncmp(argv[i], "-ch5=", 5) == 0)
            strncpy(gCh5Device, argv[i] + 5, 0x80);
        else if (strncmp(argv[i], "-e=", 3) == 0) {
            if (strnicmp(argv[i] + 3, lvm, 3) == 0)
                gLvm = 1;
            else if (strnicmp(argv[i] + 3, dr, 2) == 0)
                gDeadReckoning = 1;
            else if (strnicmp(argv[i] + 3, dummyCh5, 8) == 0)
                gDummyCh5 = 1;
            else if (strnicmp(argv[i] + 3, dynGyroFreq, 11) == 0)
                gDynGyroFreq = 1;
            else if (strnicmp(argv[i] + 3, disChina, 8) == 0)
                gChina = 0;
            else
                debugErr("Ndr command line argument error, unknown option %s\n", argv[i]);
        } else if (strncmp(argv[i], sensorReplay, 13) == 0)
            gSensorReplay = 1;
        else if (strncmp(argv[i], noMapMatchFeedback, 19) == 0)
            gNoMapMatchFeedback = 1;
        else if (strncmp(argv[i], hfs, 5) == 0)
            gHfsConfig = argv[i] + 5;
        else if (strncmp(argv[i], logToConsole, 13) == 0)
            gLogToConsole = 1;
        else if (strncmp(argv[i], "-p=", 3) == 0)
            strncpy(gIdFile, argv[i] + 3, 0x80);
        else if (strncmp(argv[i], help1, 2) == 0 || strncmp(argv[i], help2, 2) == 0 || strncmp(argv[i], help3, 5) == 0)
            usage();
        else if (argv[i][0] == '-' && i + 1 != argc)
            m4++;
    }
    if (m4 != 0)
        debugErr("Ndr command line argument error %lu\n", m4);
}
