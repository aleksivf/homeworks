#include <stdio.h>
#include <inttypes.h>



int main() {

	int32_t color1, color2;
	if (scanf("%x %x", &color1, &color2) != 2) {
		puts("Введите 2 числа в шестнадцатиричной форме не больше 32 бит");
		fputs("Введено неверное число", stderr);
		return 1;
	}



	return 0;
}
