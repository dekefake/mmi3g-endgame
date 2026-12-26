COMPONENTS += lsd
lsd.out := lsd.jxe
lsd.deps := src/lsd-harman src/lsd-stubs
lsd.orig := ifs-root_41/mnt/ifs-root/lsd/lsd.jxe
lsd.differs := jar2jxe leaves bytes it never writes
ifeq ($(FW),hnav)
FW_EXTRA += $(foreach n,8604 8605 8606 8607 8608 8609 8610 8611 8612 8614 8615 8616 8617 8618 8619 9127 9128,efs+:lsd/images/HMISystemEvolution/$n.png=src/lsd/images/HMISystemEvolution/$n.png)
endif
