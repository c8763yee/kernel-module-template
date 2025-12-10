#include <linux/module.h>
MODULE_DESCRIPTION("template module");
MODULE_LICENSE("GPL");

static int __init template_module_init(void)
{
	printk(KERN_INFO "template module loaded\n");
	return 0;
}

static void __exit template_module_exit(void)
{
	printk(KERN_INFO "template module unloaded\n");
}

module_init(template_module_init);
module_exit(template_module_exit);