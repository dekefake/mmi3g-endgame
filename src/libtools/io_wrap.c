extern int read_ni2(void *io, void *p, int n);
extern int read_i2_array(void *io, void *p, int n);
extern int write_ni2(void *io, void *p, int n);
extern int write_i2_array(void *io, void *p, int n);
extern int read_ni4(void *io, void *p, int n);
extern int read_i4_array(void *io, void *p, int n);
extern int write_ni4(void *io, void *p, int n);
extern int write_i4_array(void *io, void *p, int n);
extern int read_nr4(void *io, void *p, int n);
extern int read_r4_array(void *io, void *p, int n);
extern int write_nr4(void *io, void *p, int n);
extern int write_r4_array(void *io, void *p, int n);
extern int writestring(void *io, void *p, int n);
extern int readstring(void *io, void *p, int n);

int iof_read_ni2(void **h, void *p);
int iof_read_ni2(void **h, void *p)
{
    return read_ni2(*h, p, 1);
}

int iof_read_i2_array(void **h, void *p, int *n);
int iof_read_i2_array(void **h, void *p, int *n)
{
    return read_i2_array(*h, p, *n);
}

int iof_write_ni2(void **h, void *p);
int iof_write_ni2(void **h, void *p)
{
    return write_ni2(*h, p, 1);
}

int iof_write_i2_array(void **h, void *p, int *n);
int iof_write_i2_array(void **h, void *p, int *n)
{
    return write_i2_array(*h, p, *n);
}

int iof_read_ni4(void **h, void *p);
int iof_read_ni4(void **h, void *p)
{
    return read_ni4(*h, p, 1);
}

int iof_read_i4_array(void **h, void *p, int *n);
int iof_read_i4_array(void **h, void *p, int *n)
{
    return read_i4_array(*h, p, *n);
}

int iof_write_ni4(void **h, void *p);
int iof_write_ni4(void **h, void *p)
{
    return write_ni4(*h, p, 1);
}

int iof_write_i4_array(void **h, void *p, int *n);
int iof_write_i4_array(void **h, void *p, int *n)
{
    return write_i4_array(*h, p, *n);
}

int iof_read_nr4(void **h, void *p);
int iof_read_nr4(void **h, void *p)
{
    return read_nr4(*h, p, 1);
}

int iof_read_r4_array(void **h, void *p, int *n);
int iof_read_r4_array(void **h, void *p, int *n)
{
    return read_r4_array(*h, p, *n);
}

int iof_write_nr4(void **h, void *p);
int iof_write_nr4(void **h, void *p)
{
    return write_nr4(*h, p, 1);
}

int iof_write_r4_array(void **h, void *p, int *n);
int iof_write_r4_array(void **h, void *p, int *n)
{
    return write_r4_array(*h, p, *n);
}

int iof_writestring(void **h, void *p, int *n);
int iof_writestring(void **h, void *p, int *n)
{
    return writestring(*h, p, *n);
}

int iof_readstring(void **h, void *p, int *n);
int iof_readstring(void **h, void *p, int *n)
{
    return readstring(*h, p, *n);
}
