SHELL := bash
.SHELLFLAGS := -euo pipefail -c
.DELETE_ON_ERROR:
.SUFFIXES:
MAKEFLAGS += --no-builtin-rules

FWS := $(patsubst layout/%.fw,%,$(wildcard layout/*.fw))
FW_GOAL := $(filter $(FWS),$(MAKECMDGOALS))
$(if $(word 2,$(FW_GOAL)),$(error one firmware at a time: $(FW_GOAL)))
ifneq ($(FW_GOAL),)
override FW := $(FW_GOAL)
endif
$(if $(filter $(FW),$(FWS)),,$(error name the firmware, one of: $(FWS) (make $(or $(firstword $(MAKECMDGOALS)),fw) hnav)))
include layout/$(FW).fw
O := $(FW_OUT)
FW_PKG ?= $(CURDIR)/$(FW_PKG_LINK)

COMPONENTS :=
TREES :=
$(foreach f,$(sort $(wildcard src/*/build.mk)) $(sort $(wildcard sdcard/*/build.mk)),\
    $(eval include $f)\
    $(foreach c,$(COMPONENTS),$(if $($c.dir),,$(eval $c.dir := $(patsubst %/,%,$(dir $f))))))
COMPONENTS := $(foreach c,$(COMPONENTS),$(if $(if $($c.fw),$(filter $(FW),$($c.fw)),y),$c))

QNX_PROGS := $(sort $(patsubst qnx/%/,%,$(dir $(wildcard qnx/*/*.c))))

files = $(subst $$,$$$$,$(shell find $1 -type f 2>/dev/null))
tools_of = $(sort $(wildcard $(shell grep -ho 'tools/[A-Za-z0-9_.-]*' $1 $(wildcard $(shell grep -o 'tools/[A-Za-z0-9_.-]*\.sh' $1)))))
VERIFIED = $(foreach c,$(COMPONENTS),$(if $($c.orig),$c))

.DEFAULT_GOAL := all
.PHONY: all ninja trees firmware fw verify fw-verify clean list $(COMPONENTS) $(VERIFIED:%=%-verify) $(TREES:%=%.ref) $(QNX_PROGS:%=qnx-%)

FIRMWARE := firmware/$(word 2,$(shell head -1 $(FW_SUMS)))

define tree
$1.ref: $O/$1.tree/$1.ref
$O/$1.tree/$1.ref: $(call files,src/$1) layout/$1.bodies $(call tools_of,tools/treebuild.sh) tools/treebuild.sh | $(FIRMWARE)
	tools/treebuild.sh $1 $(CURDIR)/$O/$1.tree
endef
$(foreach t,$(TREES),$(eval $(call tree,$t)))

define qnx
qnx-$1: $O/qnx-$1/$1
$O/qnx-$1/$1: $(wildcard qnx/$1/* qnx/*.S) qnx/build.sh
	qnx/build.sh $1 $(CURDIR)/$O/qnx-$1
endef
$(foreach p,$(QNX_PROGS),$(eval $(call qnx,$p)))

fw_of = $(patsubst ifs-root_41/%,ifs:%,$(filter ifs-root_41/%,$1))$(patsubst efs-system_41/%,efs:%,$(filter efs-system_41/%,$1))
FW_FILES := $(foreach c,$(VERIFIED),$(if $(call fw_of,$($c.orig)),$(call fw_of,$($c.orig))=$O/$c/$($c.out))) \
            $(foreach t,$(TREES),$(if $($t.tree.fw),$(word 1,$($t.tree.fw)):$(word 2,$($t.tree.fw))=$O/$t.tree/$t.ref)) \
            $(FW_EXTRA)

GOALS := $(or $(filter-out $(FWS),$(MAKECMDGOALS)),all)
NINJA_GOALS = $(addprefix $(FW)/,$(filter all verify $(COMPONENTS) $(VERIFIED:%=%-verify),$(GOALS)) $(if $(filter fw-verify,$(GOALS)),verify)) \
              $(if $(filter fw fw-verify,$(GOALS)),$(filter $O/%,$(foreach f,$(FW_FILES),$(lastword $(subst =, ,$f)))))

ninja: export FW_PKG := $(FW_PKG)
ninja:
	python3 tools/ninja/generate.py
	ninja -f out/build.ninja $(BUILD_JOBS:%=-j %) $(if $(findstring k,$(firstword -$(MAKEFLAGS))),-k 0) $(NINJA_GOALS)

all verify $(COMPONENTS) $(VERIFIED:%=%-verify): ninja

.PHONY: $(FWS)
$(FW_GOAL): $(if $(filter-out $(FWS),$(MAKECMDGOALS)),,all)
	@:

trees: $(TREES:%=%.ref)

fw: ninja $(FW_VERSION)
	tools/pack_fw.sh "$(FW_PKG)" $(CURDIR)/$O/fw $(FW) $(FW_FILES)

firmware $(FIRMWARE):
	tools/unpack_fw.sh "$(FW_PKG)" $(CURDIR)/firmware $(FW)

FW_IMAGES := ifs=$(FW_MU)/ifs-root/41/default/ifs-root.ifs efs=$(FW_MU)/efs-system/41/default/efs-system.efs
fw_image = $(patsubst $(firstword $(subst :, ,$1))=%,%,$(filter $(firstword $(subst :, ,$1))=%,$(FW_IMAGES)))
FW_DIFFERS = $(sort $(foreach c,$(VERIFIED),$(if $($c.differs),$(if $(call fw_of,$($c.orig)),$(call fw_image,$(call fw_of,$($c.orig)))=$c))))

fw-verify: fw
	tools/fw_verify.sh $O/fw/card $(FW) $(FW_DIFFERS)

list:
	@echo "components: $(COMPONENTS)"
	@echo "verify:     $(VERIFIED:%=%-verify) fw-verify"
	@echo "trees:      $(TREES:%=%.ref)"
	@echo "qnx:        $(QNX_PROGS:%=qnx-%)"

clean:
	rm -rf $O

