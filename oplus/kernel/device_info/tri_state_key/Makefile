# SPDX-License-Identifier: GPL-2.0-only
ccflags-y += -I$(srctree)/$(src) -DCONFIG_QCOM_PANEL_EVENT_NOTIFIER

obj-m += oplus_bsp_tri_key.o
oplus_bsp_tri_key-y := \
	oplus_tri_key.o \
	tri_key_exception.o \
	tri_key_healthinfo.o \
	tri_key_common_api.o

obj-m += oplus_ak09970.o
oplus_ak09970-y := digital_hall_ic/oplus_ak09970.o
