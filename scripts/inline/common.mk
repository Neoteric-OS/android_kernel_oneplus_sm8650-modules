# SPDX-License-Identifier: GPL-2.0
# Shared inline 6.12 Kbuild glue for sm8650-modules.
inline-root := $(abspath $(dir $(lastword $(MAKEFILE_LIST)))/../..)
inline-common := $(abspath $(srctree))
inline-soc := $(abspath $(srctree)/$(KCONFIG_EXT_PREFIX))
export KERNEL_SRC := $(inline-common)

NOSTDINC_FLAGS += \
	-I$(inline-soc)/arch/arm64/include \
	-I$(inline-soc)/arch/arm64/include/uapi \
	-I$(inline-soc)/include \
	-I$(inline-soc)/include/uapi \
	-I$(inline-root)/oplus/kernel/oplus_kernel_headers/include

KBUILD_EXTRA_SYMBOLS += $(inline-soc)/Module.symvers

subdir-ccflags-y += -Wno-missing-prototypes -Wno-macro-redefined
ccflags-y += -Wno-missing-prototypes -Wno-macro-redefined

subdir-ccflags-y += -include $(inline-root)/scripts/inline/compat_73.h
ccflags-y += -include $(inline-root)/scripts/inline/compat_73.h

subdir-ccflags-y += -DCONFIG_OPLUS_SYSTEM_KERNEL_QCOM=1
ccflags-y += -DCONFIG_OPLUS_SYSTEM_KERNEL_QCOM=1
