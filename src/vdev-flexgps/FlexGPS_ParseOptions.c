#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "flexgps.h"
#include "hblog.h"

int FlexGPS_ParseOptions(int argc, char *argv[])
{
    int c;
    int ret = 0;

    FlexGPS_Settings.debugOn = 0;
    DbgLvl = 0;
    FlexGPS_Settings.waitMs = 0;
    FlexGPS_Settings.resetMode = 0;
    while (optind < argc) {
        while ((c = getopt(argc, argv, "nvVc:r:d:t:g:D:")) != -1) {
            switch (c) {
            case 'D':
                if (optarg == NULL)
                    break;
                if (FlexGPS_ConfigFile != NULL) {
                    strcpy(FlexGPS_ConfigFile, optarg);
                    hb_info("GPS dynamic config path is %s", CfgFile);
                } else {
                    hb_error("Gps dynamic config path pointed to zero");
                    ret = -1;
                }
                break;
            case 'v':
                DbgLvl++;
                break;
            case 'V':
                FlexGPS_Settings.debugOn = 1;
                break;
            case 'n':
                FlexGPS_State.mode = 6;
                hb_info("start driver in standard NMEA mode - parameter -n");
                break;
            case 'r':
                FlexGPS_Settings.resetMode = atoi(optarg);
                hb_info("Driver was started with boot mode parameter -r%d (0=Flash, 1=ROM)", FlexGPS_Settings.resetMode);
                if (__builtin_expect(FlexGPS_Settings.resetMode > 1, 1)) {
                    hb_info("start driver Boot mode parameter set to %d (0=Flash, 1= ROM)", FlexGPS_Settings.resetMode);
                    FlexGPS_Settings.resetMode = 0;
                }
                break;
            case 'c':
                if (optarg == NULL)
                    break;
                if (SioDevName != NULL) {
                    strcpy(SioDevName, optarg);
                    hb_info("GPS sio device is set to %s", SioDevName);
                } else {
                    hb_error("Gps sio devicename pointed to zero - use default devicename");
                    ret = -1;
                }
                break;
            case 'g':
                if (optarg == NULL)
                    break;
                if (CfgFile != NULL) {
                    strcpy(CfgFile, optarg);
                    hb_info("GPS config path is %s", CfgFile);
                } else {
                    hb_error("Gps config path pointed to zero");
                    ret = -1;
                }
                break;
            case 'd':
                if (optarg == NULL)
                    break;
                if (DbgDevice != NULL) {
                    strcpy(DbgDevice, optarg);
                } else {
                    hb_error("Debug devicename pointed to zero - use default devicename");
                    ret = -1;
                }
                break;
            case 't':
                if (optarg != NULL && atoi(optarg) > 10 && atoi(optarg) < 2000)
                    FlexGPS_Settings.waitMs = atoi(optarg);
                else
                    FlexGPS_Settings.waitMs = 50;
                hb_error("Config delay =%d", FlexGPS_Settings.waitMs);
                break;
            }
        }
    }
    if (*DbgDevice == 0)
        strcpy(DbgDevice, "/dev/null");
    if (*SioDevName == 0) {
        strcpy(SioDevName, "/dev/ser2");
        hb_info("use default gps sio devicename %s", SioDevName);
    }
    return ret;
}
