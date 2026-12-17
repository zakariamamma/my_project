#include <stdio.h>
char *ft_strstr(char *str, char *to_find);
int main(void)
{
	char *string = "Hello Guys Welcome to 1337";
	char *find_me = " to";
	char *result;
	result = ft_strstr(string, find_me);
	printf("%s\n", result);
	return (0);
}
