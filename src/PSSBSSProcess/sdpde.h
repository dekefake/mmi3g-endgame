#define SDP_SEQ(n) 0x35, n
#define SDP_ALT(n) 0x3d, n
#define SDP_U8(v) 0x08, v
#define SDP_U16(v) 0x09, (v) >> 8, (v) & 0xff
#define SDP_U32(v) 0x0a, (v) >> 24, (v) >> 16 & 0xff, (v) >> 8 & 0xff, (v) & 0xff
#define SDP_UUID16(v) 0x19, (v) >> 8, (v) & 0xff
#define SDP_UUID128 0x1c
#define SDP_BOOL(v) 0x28, v
#define SDP_TEXT(n) 0x25, n
