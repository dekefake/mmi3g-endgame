typedef int (*Reader)();

extern int read_item(void *a, void *b, int k, int m, Reader cb);
extern int read_elems(void *a, void *b, int c, int n, int k, int m, Reader cb);
extern int mstream_read_real32();
extern int mstream_fetch_n_ints();
extern int mstream_fetch_int16();
extern int mem_stream_load_n_byte();

int read_floats(void *a, void *b)
{
    return read_item(a, b, 2, 2, mstream_read_real32);
}

int read_floats_n(void *a, void *b, int c)
{
    return read_elems(a, b, c, 4, 2, 2, mstream_read_real32);
}

int read_int32(void *a, void *b)
{
    return read_item(a, b, 3, 4, mstream_fetch_n_ints);
}

int read_int32_n(void *a, void *b, int c)
{
    return read_elems(a, b, c, 4, 3, 4, mstream_fetch_n_ints);
}

int read_int16(void *a, void *b)
{
    return read_item(a, b, 5, 6, mstream_fetch_int16);
}

int read_int16_n(void *a, void *b, int c)
{
    return read_elems(a, b, c, 2, 5, 6, mstream_fetch_int16);
}

int read_byte(void *a, void *b)
{
    return read_item(a, b, 7, 8, mem_stream_load_n_byte);
}

int read_byte_n(void *a, void *b, int c)
{
    return read_elems(a, b, c, 1, 7, 8, mem_stream_load_n_byte);
}

int read_char(void *a, void *b)
{
    return read_item(a, b, 9, 9, mem_stream_load_n_byte);
}

int read_char_n(void *a, void *b, int c)
{
    return read_elems(a, b, c, 1, 9, 9, mem_stream_load_n_byte);
}
