 #include <stdio.h>
 #include <string.h>

 int main(void) {
	 char chuoi[1000];

	 if (fgets(chuoi, sizeof(chuoi), stdin) == NULL) {
		 return 1;
	 }

	 size_t do_dai = strlen(chuoi);
	 if (do_dai > 0 && chuoi[do_dai - 1] == '\n') {
		 chuoi[--do_dai] = '\0';
	 }

	 for (size_t i = do_dai; i > 0; --i) {
		 putchar(chuoi[i - 1]);
	 }
	 putchar('\n');

	 return 0;
 }