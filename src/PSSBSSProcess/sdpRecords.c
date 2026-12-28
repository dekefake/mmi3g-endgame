/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sdpattr.h"

const unsigned char btser_classes[] = {
    SDP_SEQ(17), SDP_UUID128, 0xcc, 0xc7, 0xdb, 0x80, 0x79, 0xe2, 0x11, 0xd9, 0x96, 0x69, 0x08, 0x00, 0x20, 0x0c, 0x9a,
        0x66
};

unsigned char btser_protocols[] = {
    SDP_SEQ(12), SDP_SEQ(3), SDP_UUID16(0x0100), SDP_SEQ(5), SDP_UUID16(0x0003), SDP_U8(99)
};

const unsigned char btser_browse[] = {
    SDP_SEQ(3), SDP_UUID16(0x1002)
};

struct sdp_attr btser_sdpAttrs[3] __asm__("d_083b70c4") = {
    { 1, 19, btser_classes },
    { 4, 14, btser_protocols },
    { 5, 5, btser_browse },
};

const unsigned char btpc_classes[] = {
    SDP_SEQ(6), SDP_UUID16(0x1112), SDP_UUID16(0x1203)
};

unsigned char btpc_protocols[] = {
    SDP_SEQ(12), SDP_SEQ(3), SDP_UUID16(0x0100), SDP_SEQ(5), SDP_UUID16(0x0003), SDP_U8(99)
};

const unsigned char btpc_profiles[] = {
    SDP_SEQ(8), SDP_SEQ(6), SDP_UUID16(0x1108), SDP_U16(0x0100)
};

const unsigned char btpc_browse[] = {
    SDP_SEQ(3), SDP_UUID16(0x1002)
};

const unsigned char btpc_languages[] = {
    SDP_SEQ(9), SDP_U16(0x656e), SDP_U16(0x006a), SDP_U16(0x0100)
};

const unsigned char btpc_name[] = {
    SDP_TEXT(14), 'V', 'o', 'i', 'c', 'e', ' ', 'G', 'a', 't', 'e', 'w', 'a', 'y', 0
};

struct sdp_attr btpc_sdpAttrs[6] __asm__("d_083b70fc") = {
    { 1, 8, btpc_classes },
    { 4, 14, btpc_protocols },
    { 9, 10, btpc_profiles },
    { 5, 5, btpc_browse },
    { 6, 11, btpc_languages },
    { 256, 16, btpc_name },
};

const unsigned char btio_ser_classes[] = {
    SDP_SEQ(3), SDP_UUID16(0x1101)
};

unsigned char btio_ser_protocols[] = {
    SDP_SEQ(12), SDP_SEQ(3), SDP_UUID16(0x0100), SDP_SEQ(5), SDP_UUID16(0x0003), SDP_U8(165)
};

const unsigned char btio_ser_browse[] = {
    SDP_SEQ(3), SDP_UUID16(0x1002)
};

const unsigned char btio_ser_languages[] = {
    SDP_SEQ(9), SDP_U16(0x656e), SDP_U16(0x006a), SDP_U16(0x0100)
};

const unsigned char btio_ser_name[] = {
    SDP_TEXT(12), 'S', 'e', 'r', 'i', 'a', 'l', ' ', 'P', 'o', 'r', 't', 0
};

struct sdp_attr btio_serAttrs[5] __asm__("d_083b716c") = {
    { 1, 5, btio_ser_classes },
    { 4, 14, btio_ser_protocols },
    { 5, 5, btio_ser_browse },
    { 6, 11, btio_ser_languages },
    { 256, 14, btio_ser_name },
};

const unsigned char btio_fax_classes[] = {
    SDP_SEQ(6), SDP_UUID16(0x1111), SDP_UUID16(0x1204)
};

unsigned char btio_fax_protocols[] = {
    SDP_SEQ(12), SDP_SEQ(3), SDP_UUID16(0x0100), SDP_SEQ(5), SDP_UUID16(0x0003), SDP_U8(165)
};

const unsigned char btio_fax_profiles[] = {
    SDP_SEQ(8), SDP_SEQ(6), SDP_UUID16(0x1111), SDP_U16(0x0100)
};

const unsigned char btio_fax_name[] = {
    SDP_TEXT(4), 'F', 'a', 'x', 0
};

const unsigned char btio_fax_attr302[] = {
    SDP_BOOL(0)
};

const unsigned char btio_fax_attr303[] = {
    SDP_BOOL(0)
};

const unsigned char btio_fax_attr304[] = {
    SDP_BOOL(0)
};

const unsigned char btio_fax_attr305[] = {
    SDP_BOOL(0)
};

struct sdp_attr btio_faxAttrs[10] __asm__("d_083b71b8") = {
    { 1, 8, btio_fax_classes },
    { 4, 14, btio_fax_protocols },
    { 5, 5, btio_ser_browse },
    { 6, 11, btio_ser_languages },
    { 9, 10, btio_fax_profiles },
    { 256, 6, btio_fax_name },
    { 770, 2, btio_fax_attr302 },
    { 771, 2, btio_fax_attr303 },
    { 772, 2, btio_fax_attr304 },
    { 773, 2, btio_fax_attr305 },
};

const unsigned char btio_lan1_classes[] = {
    SDP_SEQ(3), SDP_UUID16(0x1102)
};

unsigned char btio_lan1_protocols[] = {
    SDP_SEQ(12), SDP_SEQ(3), SDP_UUID16(0x0100), SDP_SEQ(5), SDP_UUID16(0x0003), SDP_U8(165)
};

const unsigned char btio_lan1_availability[] = {
    SDP_U8(255)
};

const unsigned char btio_lan1_profiles[] = {
    SDP_SEQ(8), SDP_SEQ(6), SDP_UUID16(0x1102), SDP_U16(0x0100)
};

const unsigned char btio_lan1_name[] __asm__("d_083902e4") = {
    SDP_TEXT(21), 'L', 'A', 'N', ' ', 'A', 'c', 'c', 'e', 's', 's', ' ', 'u', 's', 'i', 'n', 'g', ' ', 'P', 'P', 'P', 0
};

const unsigned char btio_lan1_description[] = {
    SDP_TEXT(21), 'L', 'A', 'N', ' ', 'A', 'c', 'c', 'e', 's', 's', ' ', 'u', 's', 'i', 'n', 'g', ' ', 'P', 'P', 'P', 0
};

struct sdp_attr btio_lan1Attrs[8] __asm__("d_083b7240") = {
    { 1, 5, btio_lan1_classes },
    { 4, 14, btio_lan1_protocols },
    { 5, 5, btio_ser_browse },
    { 6, 11, btio_ser_languages },
    { 8, 2, btio_lan1_availability },
    { 9, 10, btio_lan1_profiles },
    { 256, 23, btio_lan1_name },
    { 257, 23, btio_lan1_description },
};

unsigned char btio_lan0_protocols[] = {
    SDP_SEQ(12), SDP_SEQ(3), SDP_UUID16(0x0100), SDP_SEQ(5), SDP_UUID16(0x0003), SDP_U8(165)
};

struct sdp_attr btio_lan0Attrs[8] __asm__("d_083b72b0") = {
    { 1, 5, btio_lan1_classes },
    { 4, 14, btio_lan0_protocols },
    { 5, 5, btio_ser_browse },
    { 6, 11, btio_ser_languages },
    { 8, 2, btio_lan1_availability },
    { 9, 10, btio_lan1_profiles },
    { 256, 23, btio_lan1_name },
    { 257, 23, btio_lan1_description },
};

const unsigned char btio_dun_classes[] = {
    SDP_SEQ(6), SDP_UUID16(0x1103), SDP_UUID16(0x1201)
};

unsigned char btio_dun_protocols[] = {
    SDP_SEQ(12), SDP_SEQ(3), SDP_UUID16(0x0100), SDP_SEQ(5), SDP_UUID16(0x0003), SDP_U8(165)
};

const unsigned char btio_dun_profiles[] = {
    SDP_SEQ(8), SDP_SEQ(6), SDP_UUID16(0x1103), SDP_U16(0x0100)
};

const unsigned char btio_dun_name[] __asm__("d_08390314") = {
    SDP_TEXT(19), 'D', 'i', 'a', 'l', '-', 'u', 'p', ' ', 'N', 'e', 't', 'w', 'o', 'r', 'k', 'i', 'n', 'g', 0
};

const unsigned char btio_dun_attr305[] = {
    SDP_BOOL(0)
};

struct sdp_attr btio_dunAttrs[7] __asm__("d_083b7320") = {
    { 1, 8, btio_dun_classes },
    { 4, 14, btio_dun_protocols },
    { 5, 5, btio_ser_browse },
    { 6, 11, btio_ser_languages },
    { 9, 10, btio_dun_profiles },
    { 256, 21, btio_dun_name },
    { 773, 2, btio_dun_attr305 },
};

const unsigned char obsrv_classes[] = {
    SDP_SEQ(3), SDP_UUID16(0x112e)
};

const unsigned char obsrv_browse[] = {
    SDP_SEQ(3), SDP_UUID16(0x1002)
};

const unsigned char obsrv_languages[] = {
    SDP_SEQ(9), SDP_U16(0x656e), SDP_U16(0x006a), SDP_U16(0x0100)
};

const unsigned char obsrv_profiles[] = {
    SDP_SEQ(8), SDP_SEQ(6), SDP_UUID16(0x1130), SDP_U16(0x0100)
};

const unsigned char obsrv_name[] = {
    SDP_TEXT(21), 'P', 'h', 'o', 'n', 'e', 'b', 'o', 'o', 'k', ' ', 'A', 'c', 'c', 'e', 's', 's', ' ', 'P', 'C', 'E', 0
};

struct sdp_attr obsrv_sdpAttrs[5] __asm__("d_083b7388") = {
    { 1, 5, obsrv_classes },
    { 5, 5, obsrv_browse },
    { 6, 11, obsrv_languages },
    { 9, 10, obsrv_profiles },
    { 256, 23, obsrv_name },
};

const unsigned char crdser_classes[] = {
    SDP_SEQ(3), SDP_UUID16(0x1101)
};

unsigned char crdser_protocols[] = {
    SDP_SEQ(12), SDP_SEQ(3), SDP_UUID16(0x0100), SDP_SEQ(5), SDP_UUID16(0x0003), SDP_U8(99)
};

const unsigned char crdser_browse[] = {
    SDP_SEQ(3), SDP_UUID16(0x1002)
};

struct sdp_attr crdser_sdpAttrs[3] __asm__("d_083b7408") = {
    { 1, 5, crdser_classes },
    { 4, 14, crdser_protocols },
    { 5, 5, crdser_browse },
};

const unsigned char sppch_attrInit_classes[] = {
    SDP_SEQ(6), SDP_UUID16(0x111e), SDP_UUID16(0x1203)
};

const unsigned char sppch_attrInit_protocols[] __asm__("d_08386ddc") = {
    SDP_SEQ(12), SDP_SEQ(3), SDP_UUID16(0x0100), SDP_SEQ(5), SDP_UUID16(0x0003), SDP_U8(99)
};

const unsigned char sppch_attrInit_browse[] = {
    SDP_SEQ(3), SDP_UUID16(0x1002)
};

const unsigned char sppch_attrInit_languages[] = {
    SDP_SEQ(9), SDP_U16(0x656e), SDP_U16(0x006a), SDP_U16(0x0100)
};

const unsigned char sppch_attrInit_profiles[] = {
    SDP_SEQ(8), SDP_SEQ(6), SDP_UUID16(0x111e), SDP_U16(0x0105)
};

const unsigned char sppch_attrInit_name[] = {
    SDP_TEXT(16), 'H', 'a', 'n', 'd', 's', '-', 'F', 'r', 'e', 'e', ' ', 'u', 'n', 'i', 't', 0
};

const unsigned char sppch_attrInit_attr311[] __asm__("d_08386dd8") = {
    SDP_U16(0x0000)
};

const struct sdp_attr sppch_attrInit[7] __asm__("d_08386d48") = {
    { 1, 8, sppch_attrInit_classes },
    { 4, 14, sppch_attrInit_protocols },
    { 5, 5, sppch_attrInit_browse },
    { 6, 11, sppch_attrInit_languages },
    { 9, 10, sppch_attrInit_profiles },
    { 256, 18, sppch_attrInit_name },
    { 785, 3, sppch_attrInit_attr311 },
};

const unsigned char btp1_classes[] = {
    SDP_SEQ(3), SDP_UUID16(0x110b)
};

const unsigned char btp1_protocols[] = {
    SDP_SEQ(16), SDP_SEQ(6), SDP_UUID16(0x0100), SDP_U16(0x0019), SDP_SEQ(6), SDP_UUID16(0x0019), SDP_U16(0x0100)
};

const unsigned char btp1_browse[] = {
    SDP_SEQ(3), SDP_UUID16(0x1002)
};

const unsigned char btp1_profiles[] = {
    SDP_SEQ(8), SDP_SEQ(6), SDP_UUID16(0x110d), SDP_U16(0x0100)
};

const unsigned char btp1_name[] = {
    SDP_TEXT(15), 'A', 'd', 'v', 'a', 'n', 'c', 'e', 'd', ' ', 'A', 'u', 'd', 'i', 'o', 0
};

const unsigned char btp1_provider[] = {
    SDP_TEXT(17), 'E', 'x', 't', 'e', 'n', 'd', 'e', 'd', ' ', 'S', 'y', 's', 't', 'e', 'm', 's', 0
};

const unsigned char btp1_attr311[] = {
    SDP_U16(0x0002)
};

const struct sdp_attr btp_sdpAttrs1[7] __asm__("d_083904d0") = {
    { 1, 5, btp1_classes },
    { 4, 18, btp1_protocols },
    { 5, 5, btp1_browse },
    { 9, 10, btp1_profiles },
    { 256, 17, btp1_name },
    { 258, 19, btp1_provider },
    { 785, 3, btp1_attr311 },
};

const unsigned char btp0_classes[] = {
    SDP_SEQ(3), SDP_UUID16(0x110a)
};

const unsigned char btp0_attr311[] = {
    SDP_U16(0x0001)
};

const struct sdp_attr btp_sdpAttrs0[7] __asm__("d_08390580") = {
    { 1, 5, btp0_classes },
    { 4, 18, btp1_protocols },
    { 5, 5, btp1_browse },
    { 9, 10, btp1_profiles },
    { 256, 17, btp1_name },
    { 258, 19, btp1_provider },
    { 785, 3, btp0_attr311 },
};

const unsigned char obsrv_attrTmpl_classes[] = {
    SDP_SEQ(3), SDP_UUID16(0x1105)
};

const unsigned char obsrv_attrTmpl_browse[] = {
    SDP_SEQ(3), SDP_UUID16(0x1002)
};

const unsigned char obsrv_attrTmpl_languages[] = {
    SDP_SEQ(9), SDP_U16(0x656e), SDP_U16(0x006a), SDP_U16(0x0100)
};

const unsigned char obsrv_attrTmpl_name[] = {
    SDP_TEXT(17), 'O', 'B', 'E', 'X', ' ', 'O', 'b', 'j', 'e', 'c', 't', ' ', 'P', 'u', 's', 'h', 0
};

const unsigned char obsrv_attrTmpl_attr303[] = {
    SDP_SEQ(2), SDP_U8(1)
};

const struct sdp_attr obsrv_attrTmpl[6] __asm__("d_08390ce4") = {
    { 1, 5, obsrv_attrTmpl_classes },
    { 0 },
    { 5, 5, obsrv_attrTmpl_browse },
    { 6, 11, obsrv_attrTmpl_languages },
    { 256, 19, obsrv_attrTmpl_name },
    { 771, 4, obsrv_attrTmpl_attr303 },
};
