/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sdap.h"

struct sdap_iter {
    int count;
    struct bt_service *svc;
    int idx;
};

struct sdap_record {
    const unsigned char *rec;
    short len;
};

struct sdap_iter sdap_iter __asm__("d_083b9794");
struct sdap_record sdap_record __asm__("d_083b8cc8");

struct sdap_record *sdap_nextRecord(void) __asm__("FUN_081df21c");

const unsigned char sdap_rec_avrcp[20] __asm__("d_083864cc") = { 53, 6, 25, 17, 14, 25, 0, 23, 2, 160, 53, 6, 9, 0, 1, 9, 0, 9 };

const unsigned char sdap_recEnd[40] __asm__("d_083864e8") = {
    53, 26, 28, 0, 0, 0, 2, 0, 0, 16, 0, 128, 0, 0, 2, 238, 0, 0, 2, 25, 0, 8, 25, 1, 0, 25, 0, 3, 0, 100, 53, 6, 9, 0,
        1, 9, 0, 9
};

const unsigned char sdap_rec_sppdun[16] __asm__("d_08386510") = { 53, 3, 25, 17, 3, 0, 100, 53, 6, 9, 0, 1, 9, 0, 9 };

const unsigned char sdap_rec_sppcrd[16] __asm__("d_08386520") = { 53, 3, 25, 17, 1, 0, 100, 53, 6, 9, 0, 1, 9, 0, 9 };

const unsigned char sdap_rec_simap[16] __asm__("d_08386530") = { 53, 3, 25, 17, 45, 0, 100, 53, 6, 9, 0, 1, 9, 0, 9 };

const unsigned char sdap_rec_sdap[16] __asm__("d_08386540") = { 53, 3, 25, 16, 0, 0, 100, 53, 6, 9, 0, 1, 9, 0, 9 };

const unsigned char sdap_rec_opp[24] __asm__("d_08386550") = { 53, 9, 25, 17, 5, 25, 1, 0, 25, 0, 3, 0, 100, 53, 6, 9, 0, 1, 9, 0, 9 };

const unsigned char sdap_rec_irmc[16] __asm__("d_08386568") = { 53, 3, 25, 17, 4, 0, 100, 53, 6, 9, 0, 1, 9, 0, 9 };

const unsigned char sdap_rec_hsp[16] __asm__("d_08386578") = { 53, 3, 25, 17, 8, 0, 100, 53, 6, 9, 0, 1, 9, 0, 9 };

const unsigned char sdap_rec_hfpgw[16] __asm__("d_08386588") = { 53, 3, 25, 17, 31, 0, 100, 53, 6, 9, 0, 1, 9, 0, 9 };

const unsigned char sdap_rec_fbusL2cap[32] __asm__("d_08386598") = {
    53, 17, 28, 0, 0, 80, 1, 0, 0, 16, 0, 128, 0, 0, 2, 238, 0, 0, 1, 0, 100, 53, 6, 9, 0, 1, 9, 0, 9
};

const unsigned char sdap_rec_fbusRfcomm[32] __asm__("d_083865b8") = {
    53, 17, 28, 0, 0, 80, 2, 0, 0, 16, 0, 128, 0, 0, 2, 238, 0, 0, 1, 0, 100, 53, 6, 9, 0, 1, 9, 0, 9
};

const unsigned char sdap_rec_bths[32] __asm__("d_083865d8") = {
    53, 17, 28, 204, 199, 219, 128, 121, 226, 17, 217, 150, 105, 8, 0, 32, 12, 154, 102, 0, 100, 53, 6, 9, 0, 1, 9, 0, 9
};

const unsigned char sdap_rec_a2dpSink[20] __asm__("d_083865f8") = { 53, 6, 25, 17, 11, 25, 0, 25, 0, 100, 53, 6, 9, 0, 1, 9, 0, 9 };

const unsigned char sdap_rec_a2dpSrc[20] __asm__("d_0838660c") = { 53, 6, 25, 17, 10, 25, 0, 25, 0, 100, 53, 6, 9, 0, 1, 9, 0, 9 };

struct sdap_record *sdap_nextRecord(void)
{
    sdap_record.rec = 0;
    sdap_record.len = 0;
    for (; sdap_iter.idx < sdap_iter.count && sdap_record.rec == 0; sdap_iter.idx++) {
        if (sdap_iter.svc[sdap_iter.idx].value != 1)
            continue;
        if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "A2DP_SOURCE") == 0) {
            sdap_record.rec = sdap_rec_a2dpSrc;
            sdap_record.len = 18;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "A2DP_SINK") == 0) {
            sdap_record.rec = sdap_rec_a2dpSink;
            sdap_record.len = 18;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "AVRCP_CONTROLLER") == 0) {
            sdap_record.rec = sdap_rec_avrcp;
            sdap_record.len = 18;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "AVRCP_TARGET") == 0) {
            sdap_record.rec = sdap_rec_avrcp;
            sdap_record.len = 18;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "BTHS") == 0) {
            sdap_record.rec = sdap_rec_bths;
            sdap_record.len = 29;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "FBUS_RFCOMM") == 0) {
            sdap_record.rec = sdap_rec_fbusRfcomm;
            sdap_record.len = 29;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "FBUS_L2CAP") == 0) {
            sdap_record.rec = sdap_rec_fbusL2cap;
            sdap_record.len = 29;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "HFPGW") == 0) {
            sdap_record.rec = sdap_rec_hfpgw;
            sdap_record.len = 15;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "HSP") == 0) {
            sdap_record.rec = sdap_rec_hsp;
            sdap_record.len = 15;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "IrMC") == 0) {
            sdap_record.rec = sdap_rec_irmc;
            sdap_record.len = 15;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "OPP") == 0) {
            sdap_record.rec = sdap_rec_opp;
            sdap_record.len = 21;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "SDAP") == 0) {
            sdap_record.rec = sdap_rec_sdap;
            sdap_record.len = 15;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "SIMAP") == 0) {
            sdap_record.rec = sdap_rec_simap;
            sdap_record.len = 15;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "SPPCRD") == 0) {
            sdap_record.rec = sdap_rec_sppcrd;
            sdap_record.len = 15;
        } else if (StarRec_PAL_strcmp(sdap_iter.svc[sdap_iter.idx].name, "SPPDUN") == 0) {
            sdap_record.rec = sdap_rec_sppdun;
            sdap_record.len = 15;
        }
    }
    if (sdap_record.rec == 0 && sdap_iter.idx == sdap_iter.count) {
        sdap_record.rec = sdap_recEnd;
        sdap_record.len = 38;
        sdap_iter.idx++;
    }
    return &sdap_record;
}
