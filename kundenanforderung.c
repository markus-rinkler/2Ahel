#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Vornamen, Nachnamen und E-Mail-Adresse
struct Contact {
    char firstname[50];
    char lastname[50];
    char email[100];
};

// // Textbasierte Bedienung über die Tastatur


// Übersicht nach jeder Tätigkeit erneut anzeigen
int menu() {
    int answer;
    scanf("%d", &answer);
    while (answer < 1 || answer > 5) {
        printf("Ungültige Eingabe. Bitte wählen Sie eine Option: ");
        scanf("%d", &answer);
    }
    printf("Digitales Adressbuch\n");
    printf("(1) Kontakte anzeigen\n");
    printf("(2) Kontakt hinzufügen\n");
    printf("(3) Kontakt suchen\n");
    printf("(4) Kontakt bearbeiten\n");
    printf("(5) Kontakt löschen\n");
    printf("(0) Beenden\n");
    printf("Bitte wählen Sie eine Option: ");
    scanf("%d", &answer);
    return answer;

}

//todo case & crud



// Kontaktdaten unkompliziert erfassen
void add_contact() {
    struct Contact new_contact;
    printf("Vorname: ");
    scanf("%s", new_contact.firstname);
    printf("Nachname: ");
    scanf("%s", new_contact.lastname);
    printf("E-Mail: ");
    scanf("%s", new_contact.email);
    contacts[contact_count++] = new_contact;
}

// Überblick über sämtliche Kontakte
void list_contacts() {
    for (int i = 0; i < contact_count; i++) {
        printf("Kontakt %d\n", i + 1);
        printf("Vorname: %s\n", contacts[i].firstname);
        printf("Nachname: %s\n", contacts[i].lastname);
        printf("E-Mail: %s\n", contacts[i].email);
    }
}

//Kontakt anhand der E-Mail-Adresse suchen
void search_contact(){

    char mail[100];
    printf("Bitte geben Sie die E-Mail-Adresse des Kontakts ein: ");
    scanf("%s", mail);

    for (int i = 0; i < contact_count; i++) {
        if (strcmp(contacts[i].email, mail) == 0) {
            printf("Kontakt gefunden:\n");
            printf("Vorname: %s\n", contacts[i].firstname);
            printf("Nachname: %s\n", contacts[i].lastname);
            printf("E-Mail: %s\n", contacts[i].email);
            return;
        }

        printf("Kontakt nicht gefunden\n");
   }
}




//Doppelte E-Mail-Adressen verhindern
contact_count = 0;
for (int i = 0; i < contact_count; i++) {
    if (strcmp(contacts[i].email, email) == 0) {
        printf("Diese E-Mail-Adresse ist bereits vorhanden.\n");
        return;
    }
}

// Vorhandene Kontaktdaten korrigieren
void edit_contact(){



}






// Kontakte vollständig entfernen


// Verständliche Rückmeldung bei falschen Eingaben

// Programm ordentlich beenden

// Keine dauerhafte Speicherung erforderlich

// Kleines Computerprogramm
int main() {
    // Menü wiederholen, bis das Programm beendet wird
    while (1) {
        menu();




        
    }
    return 0;

}