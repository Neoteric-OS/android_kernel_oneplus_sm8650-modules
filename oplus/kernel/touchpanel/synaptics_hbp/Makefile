# SPDX-License-Identifier: GPL-2.0-only
KERNEL_SRC ?= /lib/modules/$(shell uname -r)/build
M ?= $(shell pwd)

export KBUILD_EXTRA_SYMBOLS := \
	$(OUT_DIR)/../sm8650-modules/oplus/kernel/touchpanel/oplus_touchscreen_v2/touch_custom/Module.symvers

all: modules

modules modules_install clean:
	$(MAKE) -C $(KERNEL_SRC) M=$(M) $@
