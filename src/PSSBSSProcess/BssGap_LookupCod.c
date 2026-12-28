/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GapCod {
    const char *name;
    const char *alias;
    const char *major_name;
    const char *minor_name;
    unsigned short major;
    unsigned short minor;
};

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");

int BssGap_LookupCod(const char *name, unsigned short *major, unsigned short *minor) __asm__("FUN_081a998c");

const struct GapCod bssgap_cods[24] __asm__("d_0836be10") = {
    { 0, 0, "SDP", "SDP", 0x1000, 0x1000 },
    { "SPP", "SPPCRD", "SPP", "SPP", 0x1101, 0x1101 },
    { "DUN", "SPPDUN", "DUN", "DUN", 0x1103, 0x1103 },
    { 0, 0, "IrMC_SERVER", "IrMC", 0x1104, 0x1104 },
    { "OPPCLIENT", "OPP", "OPP", "OPP", 0x1105, 0x1105 },
    { 0, 0, "FTP", "FTP", 0x1106, 0x1106 },
    { 0, 0, "IrMC_CLIENT", "IrMC", 0x1107, 0x1107 },
    { "HSP", "HSP", "HSP", "HSP", 4360, 4360 },
    { "A2DP_SOURCE", "A2DP_SOURCE", "A2DP_SOURCE", "A2DP", 0x110a, 0x110d },
    { "A2DP_SINK", "A2DP_SINK", "A2DP_SINK", "A2DP", 0x110b, 0x110b },
    { "AVRCP_TARGET", "AVRCP_TARGET", "AVRCP_TARGET", "AVRCP", 0x110c, 0x110e },
    { 0, 0, "A2DP", "A2DP", 0x110d, 0x110d },
    { "AVRCP_CONTROLLER", "AVRCP_CONTROLLER", "AVRCP_CONTROLLER", "AVRCP", 0x110e, 0x110e },
    { 0, 0, "HSPGW", "HSP", 4370, 4370 },
    { 0, 0, "HFP", "HFP", 0x111e, 0x111e },
    { "HFPGW", "HFPGW", "HFPGW", "HFP", 0x111f, 0x111e },
    { "SAP", "SIMAP", "SAP", "SAP", 0x112d, 0x112d },
    { 0, 0, "PBAP_CLIENT", "PBAP", 0x112e, 0x112e },
    { 0, 0, "PBAP_SERVER", "PBAP", 0x112f, 0x112f },
    { 0, 0, "PBAP", "PBAP", 4400, 4400 },
    { "BTHS", "BTHS", "BTHS", "BTHS", 0xbe55, 0xbe55 },
    { 0, 0, "FBUS_RFCOMM", "FBUS_RFCOMM", 0xbe56, 0xbe56 },
    { 0, 0, "FBUS_L2CAP", "FBUS_L2CAP", 0xbe57, 0xbe57 },
    { 0, 0, "SyncMLClient", "SyncML", 0xbe58, 0xbe58 },
};

int BssGap_LookupCod(const char *name, unsigned short *major, unsigned short *minor)
{
    int ret = 0;
    unsigned int i;
    if (name != 0) {
        for (i = 0; i < 24; i++) {
            if ((bssgap_cods[i].name != 0 && StarRec_PAL_strcmp(name, bssgap_cods[i].name) == 0) ||
                (bssgap_cods[i].alias != 0 && StarRec_PAL_strcmp(name, bssgap_cods[i].alias) == 0))
                break;
        }
        if (i < 24) {
            if (major != 0)
                *major = bssgap_cods[i].major;
            if (minor != 0)
                *minor = bssgap_cods[i].minor;
            ret = 1;
        }
    }
    return ret;
}
