#include <gtk/gtk.h>

GtkWidget *window; /* apenas uma declaraçao de ponteiro para o GtkWidget */
GtkWidget *button; /* representa um botão. */

int main(int argc, char **argv) {

gtk_init(&argc, &argv); /* iniciando as bibliotecas gtk+ */ 

window = gtk_window_new(GTK_WINDOW_TOPLEVEL); /* esse comando cria a janela visual */


}
