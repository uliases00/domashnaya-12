# Домашнее задание к работе 12

## Условие задачи
Напишите программу, которая вычисляет размер основных типов данных в байтах:

1) char

2) short int

3) unsigned short int

4) int

5) unsigned char

6) wchar_t

7) long long int

8) size_t

9) float

10) double

11) signed int

## 1. Алгоритм и блок-схема

### Алгоритм
1. **Начало**
2. Подключить необходимые библиотеки stdio.h, wchar.h и stddef.h.
3. Начать выполнение главной функции main().
4. Вывести на экран заголовок программы.
5. С помощью оператора sizeof определить размер каждого указанного типа данных.
6. Вывести полученные значения на экран с помощью функции printf().
7. Для каждого типа вывести его название и размер в байтах. 
8. **Конец**

### Блок-схема
![Блок-схема алгоритма](lab_2_schema.png) 

 [Вставьте ссылку на изображение вашей блок-схемы, созданной в draw.io^](# "как lab_2_schema.png")


## 2. Реализация программы

```c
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

	printf("Размер основынх типов данных:\n\n");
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
```

## 3. Результаты работы программы

char: 1 байт
short int: 2 байт
unsigned short int: 2 байт
int: 4 байт
unsigned char: 1 байт
wchar_t: 2 байт
long long int: 8 байт
size_t: 8 байт
float: 4 байт
double: 8 байт
signed int: 4 байт

## 4. Информация о разработчике

Черкасова Ульяна бТИИ-261
