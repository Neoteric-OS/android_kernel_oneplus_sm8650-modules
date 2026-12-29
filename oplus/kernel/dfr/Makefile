# SPDX-License-Identifier: GPL-2.0-only
ccflags-y += -I$(srctree)/$(src)

obj-m += oplus_bsp_dfr_keyevent_handler.o
oplus_bsp_dfr_keyevent_handler-y := common/keyevent_handler/keyevent_handler.o

obj-m += oplus_bsp_dfr_pmic_monitor.o
oplus_bsp_dfr_pmic_monitor-y := \
	qcom/qcom_pmic_monitor/oplus_pmic_info_smem.o \
	qcom/qcom_pmic_monitor/main.o \
	qcom/qcom_pmic_monitor/oplus_pmic_machine_state.o \
	qcom/qcom_pmic_monitor/oplus_ocp_dev.o \
	qcom/qcom_pmic_monitor/oplus_ocp_state_nvmem.o

obj-m += oplus_bsp_dfr_dump_device_info.o
oplus_bsp_dfr_dump_device_info-y := qcom/dump_device_info/dump_device_info.o

obj-m += oplus_bsp_dfr_dump_reason.o
oplus_bsp_dfr_dump_reason-y := qcom/dump_reason/dump_reason.o

obj-m += oplus_bsp_dfr_pmic_watchdog.o
oplus_bsp_dfr_pmic_watchdog-y := \
	qcom/qcom_pmicwd/qcom_pmicwd.o \
	qcom/qcom_pmicwd/qcom_pwkpwr.o \
	qcom/qcom_pmicwd/qcom_pmicwd_inject.o
