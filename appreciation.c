

#include <gtk/gtk.h>
#include <stdlib.h>
#include <stdio.h>

/* Declaration des widgets */
GtkWidget *note1_entry;
GtkWidget *coef1_entry;
GtkWidget *note2_entry;
GtkWidget *coef2_entry;
GtkWidget *resultat_label;

/* Fonction de calcul */
void calculer(GtkWidget *button, gpointer data)
{
    const char *n1_text = gtk_editable_get_text(
        GTK_EDITABLE(note1_entry));

    const char *c1_text = gtk_editable_get_text(
        GTK_EDITABLE(coef1_entry));

    const char *n2_text = gtk_editable_get_text(
        GTK_EDITABLE(note2_entry));

    const char *c2_text = gtk_editable_get_text(
        GTK_EDITABLE(coef2_entry));

    char *fin;
    double n1 = g_ascii_strtod(n1_text, &fin);
    if (fin == n1_text || *fin != '\0') {
        gtk_label_set_text(GTK_LABEL(resultat_label),
                           "Erreur : note 1 invalide");
        return;
    }

    double c1 = g_ascii_strtod(c1_text, &fin);
    if (fin == c1_text || *fin != '\0') {
        gtk_label_set_text(GTK_LABEL(resultat_label),
                           "Erreur : coefficient 1 invalide");
        return;
    }

    double n2 = g_ascii_strtod(n2_text, &fin);
    if (fin == n2_text || *fin != '\0') {
        gtk_label_set_text(GTK_LABEL(resultat_label),
                           "Erreur : note 2 invalide");
        return;
    }

    double c2 = g_ascii_strtod(c2_text, &fin);
    if (fin == c2_text || *fin != '\0') {
        gtk_label_set_text(GTK_LABEL(resultat_label),
                           "Erreur : coefficient 2 invalide");
        return;
    }

    /* Verification des donnees */
    if (n1 < 0 || n1 > 20 || n2 < 0 || n2 > 20 ||
        c1 <= 0 || c2 <= 0) {

        gtk_label_set_text(GTK_LABEL(resultat_label),
                           "Notes : 0 a 20, coefficients positifs");
        return;
    }

    /* Calcul de la moyenne */
    double moyenne = (n1*c1 + n2*c2) / (c1+c2);

    /* Determination de la mention */
    const char *mention;

    if (moyenne >= 16)
        mention = "Tres bien";
    else if (moyenne >= 14)
        mention = "Bien";
    else if (moyenne >= 12)
        mention = "Assez bien";
    else if (moyenne >= 10)
        mention = "Passable";
    else
        mention = "Insuffisant";

    /* Affichage du resultat */
    char resultat[200];

    snprintf(resultat, sizeof(resultat),
             "Moyenne : %.2f / 20\nMention : %s",
             moyenne, mention);

    gtk_label_set_text(GTK_LABEL(resultat_label), resultat);
}

/* Fonction pour effacer les champs */
void effacer(GtkWidget *button, gpointer data)
{
    gtk_editable_set_text(GTK_EDITABLE(note1_entry), "");
    gtk_editable_set_text(GTK_EDITABLE(coef1_entry), "");
    gtk_editable_set_text(GTK_EDITABLE(note2_entry), "");
    gtk_editable_set_text(GTK_EDITABLE(coef2_entry), "");

    gtk_label_set_text(GTK_LABEL(resultat_label),
                       "Les resultats apparaitront ici");
}

/* Creation de la fenetre */
static void activer(GtkApplication *app, gpointer data)
{
    GtkWidget *fenetre;
    GtkWidget *grille;
    GtkWidget *titre;
    GtkWidget *bouton_calculer;
    GtkWidget *bouton_effacer;

    fenetre = gtk_application_window_new(app);

    gtk_window_set_title(GTK_WINDOW(fenetre),
                         "Calcul de moyenne");

    gtk_window_set_default_size(GTK_WINDOW(fenetre), 400, 350);

    grille = gtk_grid_new();

    gtk_grid_set_row_spacing(GTK_GRID(grille), 12);
    gtk_grid_set_column_spacing(GTK_GRID(grille), 12);

    gtk_widget_set_margin_start(grille, 25);
    gtk_widget_set_margin_end(grille, 25);
    gtk_widget_set_margin_top(grille, 25);
    gtk_widget_set_margin_bottom(grille, 25);

    titre = gtk_label_new("CALCUL DE MOYENNE");

    gtk_grid_attach(GTK_GRID(grille), titre, 0, 0, 2, 1);

    /* Champs de saisie */
    gtk_grid_attach(GTK_GRID(grille),
                    gtk_label_new("Note 1 :"), 0, 1, 1, 1);

    note1_entry = gtk_entry_new();
    gtk_entry_set_placeholder_text(GTK_ENTRY(note1_entry),
                                   "Entrer la note 1");
    gtk_grid_attach(GTK_GRID(grille), note1_entry, 1, 1, 1, 1);

    gtk_grid_attach(GTK_GRID(grille),
                    gtk_label_new("Coefficient 1 :"), 0, 2, 1, 1);

    coef1_entry = gtk_entry_new();
    gtk_entry_set_placeholder_text(GTK_ENTRY(coef1_entry),
                                   "Entrer le coefficient 1");
    gtk_grid_attach(GTK_GRID(grille), coef1_entry, 1, 2, 1, 1);

    gtk_grid_attach(GTK_GRID(grille),
                    gtk_label_new("Note 2 :"), 0, 3, 1, 1);

    note2_entry = gtk_entry_new();
    gtk_entry_set_placeholder_text(GTK_ENTRY(note2_entry),
                                   "Entrer la note 2");
    gtk_grid_attach(GTK_GRID(grille), note2_entry, 1, 3, 1, 1);

    gtk_grid_attach(GTK_GRID(grille),
                    gtk_label_new("Coefficient 2 :"), 0, 4, 1, 1);

    coef2_entry = gtk_entry_new();
    gtk_entry_set_placeholder_text(GTK_ENTRY(coef2_entry),
                                   "Entrer le coefficient 2");
    gtk_grid_attach(GTK_GRID(grille), coef2_entry, 1, 4, 1, 1);

    /* Boutons */
    bouton_calculer = gtk_button_new_with_label("Calculer");

    gtk_grid_attach(GTK_GRID(grille),
                    bouton_calculer, 0, 5, 1, 1);

    bouton_effacer = gtk_button_new_with_label("Effacer");

    gtk_grid_attach(GTK_GRID(grille),
                    bouton_effacer, 1, 5, 1, 1);

    /* Zone des resultats */
    resultat_label = gtk_label_new(
        "Les resultats apparaitront ici");

    gtk_grid_attach(GTK_GRID(grille),
                    resultat_label, 0, 6, 2, 1);

    /* Connexion des evenements */
    g_signal_connect(bouton_calculer, "clicked",
                     G_CALLBACK(calculer), NULL);

    g_signal_connect(bouton_effacer, "clicked",
                     G_CALLBACK(effacer), NULL);

    gtk_window_set_child(GTK_WINDOW(fenetre), grille);

    gtk_window_present(GTK_WINDOW(fenetre));
}

/* Programme principal */
int main(int argc, char **argv)
{
    GtkApplication *app;
    int status;

    app = gtk_application_new(
        "com.ecole.calculmoyenne",
        G_APPLICATION_DEFAULT_FLAGS);

    g_signal_connect(app, "activate",
                     G_CALLBACK(activer), NULL);

    status = g_application_run(
        G_APPLICATION(app), argc, argv);

    g_object_unref(app);

    return status;
}














