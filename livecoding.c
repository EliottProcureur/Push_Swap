#include "push_swap.h"

void	write_livecoding(t_bench *bench)
{
	ft_putstr_fd("[livecoding] total_ops: ", 2);
	ft_putnbr_fd(bench_total(bench), 2);
	ft_putchar_fd('\n', 2);
}

/*
 * CHANGEMENTS DIRECTS A FAIRE DANS LES AUTRES FICHIERs:
 *
 * 1. push_swap.h :
 *    - ajouter dans t_strategy : FLAG_LIVECODING,
 *    - ajouter le prototype :
 *      void write_livecoding(t_bench *bench);
 *
 * 2. strategy.c :
 *    - dans flag_strategy(), ajouter :
 *      if (ft_strcmp(arg, "--livecoding") == 0)
 *          return (FLAG_LIVECODING);
 *
 *    - changer get_strategy() pour prendre livecoding_enabled :
 *      t_strategy get_strategy(int ac, char **av, int *bench_enabled,
 *          int *livecoding_enabled)
 *
 *    - avant les branches de strategie, ajouter :
 *      if (flag == FLAG_LIVECODING)
 *          *livecoding_enabled = 1;
 *
 * 3. main.c :
 *    - declarer : int livecoding_enabled;
 *    - initialiser : livecoding_enabled = 0;
 *    - appeler :
 *      strategy = get_strategy(ac, av, &bench_enabled,
 *          &livecoding_enabled);
 *    - apres run_strategy() :
 *      if (livecoding_enabled)
 *          write_livecoding(&bench);
 *
 * 4. Makefile :
 *    - ajouter livecoding.c dans SRCS.
 *
 * Exemple :
 *   ./push_swap --livecoding 4 3 2 1
 *
 * La sortie restera directement dans le terminal :
 *   [livecoding] total_ops: 12
 * Aucun fichier texte ne sera cree.
 */
