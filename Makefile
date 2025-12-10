
.PHONY: %

%:
	cp -r template $@

	mv $@/main.c $@/$@.c
	mv $@/main.h $@/$@.h	

	sed -i s/template/$@/g $@/{Makefile,$@.{c,h}}
	sed -i s/-/_/g $@/$@.{c,h}
	sed -i s/main/$@/g $@/Makefile
