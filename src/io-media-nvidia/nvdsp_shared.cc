/* asmtree-cflags: -gcc=q3.3 -O2 */
unsigned short nvdsp_free_params[9] = {13, 16, 0, 65535, 12, 0, 0, 0, 0};

unsigned short nvdsp_query_params[21] = {14, 32, 0, 1, 136, 0, 2, 8, 0, 15, 24, 0, 17, 28, 0, 18, 12, 0, 0, 0, 0};

unsigned short nvdsp_program_params[10] = {4, 28, 0, 14, 4104, 0, 0, 0, 0, 0};

int nvdsp_lock[2] = {0x80000000, -1};

int nvdsp_rm_fd = -1;

int nvdsp_finished_fd = -1;

int nvdsp_closed = 1;
