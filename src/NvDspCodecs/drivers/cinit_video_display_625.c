const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int mode[10];
        unsigned short frame[2];
        unsigned short image_offset_1[2];
        unsigned short image_size_1[2];
        unsigned short image_offset_2[2];
        unsigned short image_size_2[2];
        unsigned short hblank[2];
        unsigned short vblank_start_1[2];
        unsigned short vblank_stop_1[2];
        unsigned short vblank_start_2[2];
        unsigned short vblank_stop_2[2];
        unsigned short field_1[2];
        unsigned short field_2[2];
        unsigned short hsync[2];
        unsigned short vsync_start_1[2];
        unsigned short vsync_stop_1[2];
        unsigned short vsync_start_2[2];
        unsigned short vsync_stop_2[2];
        unsigned char luma_clip[2];
        unsigned char chroma_clip[2];
        unsigned char default_y;
        unsigned char default_cb;
        unsigned char default_cr;
        int transfer[9];
    } data;
} cinit_video_display_625 = {
    152U,
    0x8081b7a4U,
    {
        .mode = { 0, 4, 0, 0, 1, 0, 0, 0, 1, 0 },
        .frame = { 864, 625 },
        .image_offset_1 = { 0, 0 },
        .image_size_1 = { 720, 288 },
        .image_offset_2 = { 0, 0 },
        .image_size_2 = { 720, 288 },
        .hblank = { 720, 862 },
        .vblank_start_1 = { 720, 624 },
        .vblank_stop_1 = { 720, 23 },
        .vblank_start_2 = { 360, 311 },
        .vblank_stop_2 = { 360, 336 },
        .field_1 = { 720, 1 },
        .field_2 = { 360, 313 },
        .hsync = { 752, 782 },
        .vsync_start_1 = { 752, 1 },
        .vsync_stop_1 = { 752, 3 },
        .vsync_start_2 = { 320, 313 },
        .vsync_stop_2 = { 320, 316 },
        .luma_clip = { 16, 235 },
        .chroma_clip = { 16, 240 },
        .default_y = 16,
        .default_cb = 128,
        .default_cr = 128,
        .transfer = { 0, 0, 90, 6, 128, 1, 0, 1, 8 },
    },
};
