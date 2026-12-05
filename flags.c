#include "push_swap.h"
#include <stdio.h>
#include <string.h>
#include <unistd.h>

int	is_option(const char *arg)
{
	return (strcmp(arg, "--medium") == 0
		|| strcmp(arg, "--bench") == 0);
}

int	parse_flags(int argc, char **argv, t_flags *flags)
{
	int	i;

	memset(flags, 0, sizeof(*flags));
	i = 1;
	while (i < argc)
	{
		if (strcmp(argv[i], "--medium") == 0)
			flags->strategy = argv[i];
		else if (strcmp(argv[i], "--bench") == 0)
			flags->bench = 1;
		else if (argv[i][0] == '-' && argv[i][1] == '-')
		{
			write(2, "Error\n", 6);
			return (0);
		}
		i++;
	}
	return (1);
}
