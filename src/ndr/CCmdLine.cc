/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -funswitch-loops -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV8CCmdLine=0x0808c150 _ZN8CCmdLineD1Ev=0x0804afa4 _ZN8CCmdLineD0Ev=0x0804afbc */
#include "CStartup.h"

int gShowSensors __asm__("d_0809977c") = 0;

int gExtSignal __asm__("d_08099778") = 0;

char gCfgPath[128] __asm__("d_080996f8") = "";

char gBinPath[128] __asm__("d_08099678") = "";

char gLogPath[128] __asm__("d_080995f8") = "";

char gIdFile[128] __asm__("d_08099578") = "";

int gSensorReplay __asm__("d_08099574") = 0;

int gNoMapMatchFeedback __asm__("d_08099570") = 0;

const char *gHfsConfig __asm__("d_0809956c") = 0;

long gDebugLevel __asm__("d_08099568") = 2;

int gLvm __asm__("d_08099564") = 0;

int gDeadReckoning __asm__("d_08099560") = 0;

int gDummyCh5 __asm__("d_0809955c") = 0;

int gDynGyroFreq __asm__("d_08099558") = 0;

int gChina __asm__("d_08099554") = 1;

char gCh5Device[128] __asm__("d_080994d4") = "";

int gPropertyDumpSelection __asm__("d_080994d0") = 0;

int gLogToConsole __asm__("d_080994cc") = 0;

CCmdLine::~CCmdLine()
{
}

static void cmdLineDestroy()
{
    cmdLine.~CCmdLine();
}

CCmdLine *CCmdLine::instance()
{
    if (!cmdLineGuard) {
        new (&cmdLine) CCmdLine;
        cmdLineGuard = 1;
        atexit(cmdLineDestroy);
    }
    return &cmdLine;
}

void CCmdLine::usage()
{
    char text[] =
        "\n"
        "usage: ndr <options>\n"
        "\n"
        "command line options:\n"
        "-s                  show sensoric values also in debug level 2, e.g. -s\n"
        "-x                  external signal handler, e.g. -x\n"
        "-b=path             output path of a binary configuration file, e.g. -b=/tmp/confBinary\n"
        "                    usage of this parameter leads to a program termination after\n"
        "                    the creation of a binary configuration\n"
        "-c=path             input path of a binary or ASCII configuration file, e.g. -c=/tmp/confACSII\n"
        "-ch5=path           input path of a real device or a file containing recorded ch5 data\n"
        "-l=path             path of configuration logfile, e.g. -l=/tmp/confLog\n"
        "-d=number           number[0-3] debug level of sismain, e.g. -d=3\n"
        "-SensorReplay       switch on sensor replay\n"
        "                    this parameter will be ignored if a configuration file is used simultaneously\n"
        "-e=modulname        enable module(s), e.g. '-e=lvm -e=DR' enable lvm and DR\n"
        "                    available modules:\n"
        "                    lvm             -> logical volume manager\n"
        "                    DR              -> Dead Reckoning\n"
        "                    dummyCh5        -> use dummy channel 5 implementation instead of real device\n"
        "                    dynGyroFreq     -> support gyro frequencies not equel 6Hz (160ms)\n"
        "                    disChina        -> disable china mode\n"
        "                    this parameter will be ignored if a configuration file is used simultaneously\n"
        "-NoMapMatchFeedback ??\n"
        "-hfs                path of 'hierarchical file system' config file e.g. -hfs=hfs.cfg\n"
        "-logToConsole       log debug messages to console instead of logfile\n"
        "-p=filepath         creates a textfile with the id configuration after startup\n"
        "-select=number      hexadecimal bitmask (32 bit) to enable individual property dump\n"
        "                       PPD_ALL                             = 0x00000001\n"
        "                       PPD_CH5_RAW                         = 0x00000002\n"
        "                       PPD_GPS_RAW                         = 0x00000004\n"
        "                       PPD_CH5_PREPROCESSED                = 0x00000008\n"
        "                       PPD_CH5_PREPROCESSED_HFS            = 0x00000010\n"
        "                       PPD_GPS_PREPROCESSED                = 0x00000020\n"
        "                       PPD_GPS_PREPROCESSED_HFS            = 0x00000040\n"
        "                       PPD_NAVLIBS_STRUCT                  = 0x00000080\n"
        "                       PPD_HFS_OUT                         = 0x00000100\n"
        "                       PPD_GPS_PREPROCESSED_HFS_LOWLEVEL   = 0x00000200\n"
        "                    output messages, e.g. -select=0xFFFF0107\n"
        "-?                  show this help message\n"
        "-h                  show this help message\n"
        "-help               show this help message\n";
    printf("%s", text);
    exit(0);
}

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
            gPropertyDumpSelection = strtoul(argv[i] + 8, &end, 0);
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
