#include <stdio.h>
#include <inttypes.h>
#include <stdlib.h>

typedef unsigned char uchar;

uchar get_channel_value(int32_t color, char channel)
{ //  r g b a
	switch (channel)
	{
	case 'r':
		return (color >> 24) & 0xFF;
	case 'g':
		return (color >> 16) & 0xFF;
	case 'b':
		return (color >> 8) & 0xFF;
	case 'a':
		return color & 0xFF;
	default:
		fputs("Напиши нормально канал {'r', 'g', 'b', 'a'}", stderr);
		exit(1);
	}
}
uchar sum_channels(uchar channel_value1, uchar channel_value2)
{
	int colors_sum = channel_value1 + channel_value2;
	if (colors_sum > 255)
		colors_sum = 255;
	return colors_sum;
}

int main()
{

	int32_t color1, color2;
	if (scanf("%x %x", &color1, &color2) != 2)
	{
		puts("Введите 2 числа в шестнадцатиричной форме не больше 32 бит");
		fputs("Введено неверное число", stderr);
		return 1;
	}

	double r_channels_sum_inf, g_channels_sum_inf, b_channels_sum_inf, a_channels_sum_inf;
	r_channels_sum_inf = (sum_channels(get_channel_value(color1, 'r'), get_channel_value(color2, 'r')) / 255.0) * 100;
	g_channels_sum_inf = (sum_channels(get_channel_value(color1, 'g'), get_channel_value(color2, 'g')) / 255.0) * 100;
	b_channels_sum_inf = (sum_channels(get_channel_value(color1, 'b'), get_channel_value(color2, 'b')) / 255.0) * 100;
	a_channels_sum_inf = (sum_channels(get_channel_value(color1, 'a'), get_channel_value(color2, 'a')) / 255.0) * 100;

	printf("%.3lf%% - RR\n", r_channels_sum_inf);
	printf("%.3lf%% - GG\n", g_channels_sum_inf);
	printf("%.3lf%% - BB\n", b_channels_sum_inf);
	printf("%.3lf%% - AA\n", a_channels_sum_inf);

	return 0;
}
