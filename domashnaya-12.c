#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <stddef.h> //для опрежедение типа size_t
#include <wchar.h> //для опрежедение типа wchar_t

int main()
{
	setlocale(LC_CTYPE, ".UTF-8");

	char a[2];
	short int b[2];
	unsigned short int c[2];
	int d[2];
	unsigned char e[2];
	wchar_t f[2];
	long long int g[2];
	size_t h[2];
	float i[2];
	double j[2];
	signed int k[2];

	printf("Размер основынх ипов данных:\n\n");
	printf("char: %td байт\n", (char*)&a[1] - (char*)&a[0]);
	printf("short int: %td байт\n", (char*)&b[1] - (char*)&b[0]);
	printf("unsigned short int: %td байт\n", (char*)&c[1] - (char*)&c[0]);
	printf("int: %td байт\n", (char*)&d[1] - (char*)&d[0]);
	printf("unsigned char: %td байт\n", (char*)&e[1] - (char*)&e[0]);
	printf("wchar_t: %td байт\n", (char*)&f[1] - (char*)&f[0]);
	printf("long long int: %td байт\n", (char*)&g[1] - (char*)&g[0]);
	printf("size_t: %td байт\n", (char*)&h[1] - (char*)&h[0]);
	printf("float: %td байт\n", (char*)&i[1] - (char*)&i[0]);
	printf("double: %td байт\n", (char*)&j[1] - (char*)&j[0]);
	printf("signed int: %td байт\n", (char*)&k[1] - (char*)&k[0]);

	return 0;
}