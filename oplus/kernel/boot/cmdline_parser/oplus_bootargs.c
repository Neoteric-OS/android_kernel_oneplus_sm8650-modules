#include <linux/module.h>
#include <linux/slab.h>
#include <linux/kthread.h>
#include <linux/syscalls.h>
#include <linux/fs.h>
#include <linux/version.h>
#include <linux/of_fdt.h>
#include <linux/of.h>

char *bootargs_ptr = NULL;
EXPORT_SYMBOL(bootargs_ptr);

#define BOOTARGS_LEN (4*1024) //4K
static int __init oplus_bootargs_init(void)
{
    int ret;
    struct device_node *of_chosen;
    const char *bootargs = NULL;

    of_chosen = of_find_node_by_path("/chosen");
    if (!of_chosen) {
        of_chosen = of_find_node_by_path("/chosen@0");
    }

    if (of_chosen) {
        ret = of_property_read_string(of_chosen, "bootargs", &bootargs);
        of_node_put(of_chosen);
        if (ret) {
            printk(KERN_ERR "try to get bootargs failed !");
            return -1;
        }
        bootargs_ptr = (char *)bootargs;
    }

    return 0;
}

/*ftmaging:true ; not ftmaging:false*/
bool check_ftmaging_from_bootargs(void)
{
    if (!bootargs_ptr) {
        printk(KERN_ERR "ftmaging try to get bootargs failed !\n");
        return false;
    }

    if (strstr(bootargs_ptr, "oplus_ftm_mode=ftmaging")) {
        printk(KERN_ERR "ftmaging check success!\n");
        return true;
    }

    printk(KERN_ERR "not ftmaging!\n");
    return false;
}
EXPORT_SYMBOL(check_ftmaging_from_bootargs);

module_init(oplus_bootargs_init);
MODULE_LICENSE("GPL v2");
