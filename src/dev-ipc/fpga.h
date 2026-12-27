#ifndef FPGA_H
#define FPGA_H

int fpgaAttach(unsigned short vendorId, unsigned short deviceId, unsigned offset, unsigned size, unsigned bar,
               void **base);
void fpgaDetach(void);
int fpgaInterrupt(void);

#endif
