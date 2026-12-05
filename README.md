*This project has been created as part of the 42 curriculum by kabaldyg, elprocur.*
# Push Swap

## Fichiers du projet

### `push_swap.h`
Structure `t_stack` et prototypes des opérations, du parsing et des stratégies de tri.

### `stack.c`
Création et libération des nœuds de la pile.

### `parsing.c`
Validation globale des arguments, contrôle des doublons et construction des piles.

### `parsing_words.c`
Découpage des arguments contenant plusieurs nombres séparés par des espaces.

### `parsing_number.c`
Conversion des chaînes en entiers avec contrôle des caractères et des dépassements.

### `swap_operations.c`
Opérations `sa`, `sb` et `ss`.

### `push_operations.c`
Opérations `pa` et `pb`.

### `rotate_operations.c`
Opérations `ra`, `rb` et `rr`.

### `reverse_operations.c`
Opérations `rra`, `rrb` et `rrr`.

### `disorder_calculator.c`
Calcule le taux de désordre de la pile entre `0.0` et `1.0`.

### `simple.c`


### `medium.c`


### `complex.c`


### `adaptive.c`
Choisit automatiquement la stratégie selon la taille de la pile et son taux de désordre.

## Compilation

```sh
cc -Wall -Wextra -Werror -std=c11 *.c -o push_swap
```
