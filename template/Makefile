# Kernel module Makefile
# Usage:
#   make          - build all modules in subdirectories
#   make <name>   - build specific module in <name>/ directory


obj-m += main.o
KDIR := /lib/modules/$(shell uname -r)/build
build:
	$(MAKE) -C $(KDIR) M=$(PWD) modules
clean:
	$(MAKE) -C $(KDIR) M=$(PWD) clean
.PHONY: build clean