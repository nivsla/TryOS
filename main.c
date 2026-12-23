#include <stdio.h>

int main() {
int opcao;

printf("----------------------------------------------------------------------mvp_alpha-----------------------------------------------------------------\n");;
printf("(1) criar uma uma distro vm\n");
printf("(2) configuraçoes\n");
printf("(3) gerenciar uso de ram\n");
printf("(4) configuraçoes de exibiçoes\n");
printf("(5) rollback \n");
printf("Escolha uma opcao: ");

/* validador */
/* validador corrigido */
    if (scanf("%d", &opcao) != 1) {
        printf("entrada invalida. digite apenas o numero da opcao\n");
        return 1;
    }

/* funçao das opçoes */
if (opcao == 1) {
   printf("iniciando menu personalizavel de wm!\n");
   /* codigo futuramente */
}
else if (opcao == 2) {
    printf("entrando nas configuraçoes!\n");
/* codigo futuramente */
}
else if (opcao == 3) {
printf("-------uso de ram-------\n");
/* codigo futuramente */
}
else if (opcao == 4) {
    printf("modo de exibiçao\n");
/* codigo futuramente */
}
else if (opcao == 5) {
    printf("escolha qual rollback voce quer voltar!\n");
/* codigo futuramente */
  }
}
