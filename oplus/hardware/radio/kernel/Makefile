# SPDX-License-Identifier: GPL-2.0-only
ccflags-y += -I$(srctree)/$(src) \
	-I$(srctree)/$(src)/mdmfeature \
	-DCONFIG_OPLUS_SYSTEM_KERNEL_QCOM \
	-DCONFIG_QCOM_SMEM \
	-DCONFIG_OPLUS_FEATURE_MDMFEATURE

obj-m += oplus_mdmfeature.o
oplus_mdmfeature-y := mdmfeature/oplus_mdmfeature.o
