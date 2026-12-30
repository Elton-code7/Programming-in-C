#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX_SIZE 250

typedef struct {
    char MedName[MAX_SIZE];
    char Category[MAX_SIZE];
    char Manufacturer[MAX_SIZE];
    int IsGeneric;
    int Quantity;
    float Price;
    int Code;
} Medication;

void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void removeNewline(char text[]) {
    text[strcspn(text, "\n")] = '\0';
}

void registerMedication(Medication **meds, int *count) {
    Medication *new_array;

    new_array = realloc(*meds, ((size_t)*count + 1) * sizeof(Medication));

    if (new_array == NULL) {
        printf("ERROR: Insufficient memory\n");
        return;
    }

    *meds = new_array;
    
    printf("Enter the code:\n");
    if (scanf("%i", &(*meds)[*count].Code) != 1) {
        printf("Invalid input.\n");
        clearBuffer();
        return;
    }
    clearBuffer();
    for (int i = 0; i < *count; i++) {
        if ((*meds)[i].Code == (*meds)[*count].Code) {
            printf("A medication with this code already exists.\n");
            return;
        }
    }
    
    while (1) {
        printf("Enter the medication name:\n");
        fgets((*meds)[*count].MedName, sizeof((*meds)[*count].MedName), stdin);
        removeNewline((*meds)[*count].MedName);

        int hasLetter = 0;

        for (int i = 0; (*meds)[*count].MedName[i] != '\0'; i++) {
            char character = (*meds)[*count].MedName[i];

            if ((character >= 'A' && character <= 'Z') ||
                (character >= 'a' && character <= 'z')) {
                hasLetter = 1;
                break;
            }
        }

        if (hasLetter == 0) {
            printf("Invalid name.\n");
            continue;
        }
        break;
    }

    printf("Category:\n");
    fgets((*meds)[*count].Category, sizeof((*meds)[*count].Category), stdin);
    removeNewline((*meds)[*count].Category);

    printf("Enter the manufacturer:\n");
    fgets((*meds)[*count].Manufacturer, sizeof((*meds)[*count].Manufacturer), stdin);
    removeNewline((*meds)[*count].Manufacturer);

    while (1) {
        printf("Is it generic?\n 1 -> Yes  and  0 -> No:\n");
        if (scanf("%i", &(*meds)[*count].IsGeneric) != 1) {
            printf("Invalid input.\n");
            clearBuffer();
            continue;
        }
        if ((*meds)[*count].IsGeneric != 1 && (*meds)[*count].IsGeneric != 0) {
            printf("Invalid input. Enter 1 or 0.\n");
            clearBuffer();
            continue;
        }
        break;
    }    

    printf("Enter the quantity:\n");
    if (scanf("%i", &(*meds)[*count].Quantity) != 1) {
        printf("Invalid input.\n");
        clearBuffer();
        return;
    }

    printf("Enter the medication price:\n");
    if (scanf("%f", &(*meds)[*count].Price) != 1) {
        printf("Invalid input.\n");
        clearBuffer();
        return;
    }

    (*count)++;

    printf("Medication registered.\n");
}

void searchMedication(Medication *meds, int count) {
    int code;

    printf("Enter the medication code:\n");
    if (scanf("%i", &code) != 1) {
        printf("Invalid input.\n");
        clearBuffer();
        return;
    }

    for (int i = 0; i < count; i++) {
        if (meds[i].Code == code) {
            printf("Code: %i\n", meds[i].Code);
            printf("Name: %s\n", meds[i].MedName);
            printf("Category: %s\n", meds[i].Category);
            printf("Manufacturer: %s\n", meds[i].Manufacturer);
            printf("Generic: %i\n", meds[i].IsGeneric);
            printf("Quantity: %i\n", meds[i].Quantity);
            printf("Price: %.2f\n", meds[i].Price);
            return;
        }
    }

    printf("Medication not found.\n");
}

void editMedication(Medication *meds, int count) {
    int code;

    printf("Enter the medication code:\n");
    if (scanf("%i", &code) != 1) {
        printf("Invalid input.\n");
        clearBuffer();
        return;
    }
    clearBuffer();

    for (int i = 0; i < count; i++) {
        if (meds[i].Code == code) {
            
            while (1) {
                printf("Enter the new medication name:\n");
                fgets(meds[i].MedName, sizeof(meds[i].MedName), stdin);
                removeNewline(meds[i].MedName);

                int hasLetter = 0;

                for (int j = 0; meds[i].MedName[j] != '\0'; j++) {
                    char character = meds[i].MedName[j];

                    if ((character >= 'A' && character <= 'Z') || (character >= 'a' && character <= 'z')) {
                        hasLetter = 1;
                        break;
                    }
                }

                if (hasLetter == 0) {
                    printf("Invalid name.\n");
                    continue;
                }
                break;
            }

            printf("Enter the new category:\n");
            fgets(meds[i].Category, sizeof(meds[i].Category), stdin);
            removeNewline(meds[i].Category);

            printf("Enter the new manufacturer:\n");
            fgets(meds[i].Manufacturer, sizeof(meds[i].Manufacturer), stdin);
            removeNewline(meds[i].Manufacturer);
            
            while (1) {
                printf("Is it generic?\n 1 -> Yes  and  0 -> No:\n");
                if (scanf("%i", &meds[i].IsGeneric) != 1) {
                    printf("Invalid input.\n");
                    clearBuffer();
                    continue;
                }
                if (meds[i].IsGeneric != 1 && meds[i].IsGeneric != 0) {
                    printf("Invalid input. Enter 1 or 0.\n");
                    clearBuffer();
                    continue;
                }
                break;
            }

            printf("Enter the new quantity:\n");
            if (scanf("%i", &meds[i].Quantity) != 1) {
                printf("Invalid input.\n");
                clearBuffer();
                return;
            }
            printf("Enter the new price:\n");
            if (scanf("%f", &meds[i].Price) != 1) {
                printf("Invalid input.\n");
                clearBuffer();
                return;
            }

            printf("Medication updated.\n");
            return;
        }
    }

    printf("Medication not found.\n");
}

void removeMedication(Medication **meds, int *count) {
    int code;
    while (1) {
        printf("Enter the medication code:\n");
        if (scanf("%i", &code) != 1) {
            printf("Invalid input.\n");
            clearBuffer();
            return;
        }
        for (int i = 0; i < *count; i++) {
            if ((code == (*meds)[i].Code)) {
                
                while (1) {
                    printf("Are you sure you want to remove this medication? (1 - Yes, 0 - No):\n");
                    int confirmation;
                    scanf("%i", &confirmation);
                    if (confirmation != 1 && confirmation != 0) {
                        printf("Invalid option.\n");
                        clearBuffer();
                        continue;
                    } else if (confirmation == 1) {

                        for (int i = 0; i < *count; i++) {
                            if ((*meds)[i].Code == code) {
                                for (int j = i; j < *count - 1; j++) {
                                    (*meds)[j] = (*meds)[j + 1];
                                }
                                (*count)--;
                                printf("Medication removed.\n");
                                return;
                            }
                        }
                    } else {
                        printf("Removal canceled.\n");
                        return;
                    }
                }
            }
        }
        
        printf("Medication not found.\n");
        break;
    }
}

void displayAll(Medication *meds, int count) {
    if (count == 0) {
        printf("No medications registered.\n");
        return;
    }
    for (int i = 0; i < count; i++) {
        printf("Code: %i\n", meds[i].Code);
        printf("Name: %s\n", meds[i].MedName);
        printf("Category: %s\n", meds[i].Category);
        printf("Manufacturer: %s\n", meds[i].Manufacturer);
        printf("Generic: %i\n", meds[i].IsGeneric);
        printf("Quantity: %i\n", meds[i].Quantity);
        printf("Price: %.2f\n", meds[i].Price);
        printf("------------------------\n");
    }
}

void saveFile(Medication *meds, int count) {
    FILE *file = fopen("medications.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing.\n");
        return;
    }
    for (int i = 0; i < count; i++) {
        fprintf(file, "Code: %i\n", meds[i].Code);
        fprintf(file, "Name: %s\n", meds[i].MedName);
        fprintf(file, "Category: %s\n", meds[i].Category);
        fprintf(file, "Manufacturer: %s\n", meds[i].Manufacturer);
        fprintf(file, "Generic: %i\n", meds[i].IsGeneric);
        fprintf(file, "Quantity: %i\n", meds[i].Quantity);
        fprintf(file, "Price: %.2f\n", meds[i].Price);
        fprintf(file, "------------------------\n");
    }

    fclose(file);
}

int loadFile(Medication **meds, int *count) {
    FILE *file = fopen("medications.txt", "a+");
    if (file == NULL) {
        printf("Error opening medications file.\n");
        return 0;
    }
    rewind(file);

    Medication record;
    char line[MAX_SIZE + 30];
    while (fgets(line, sizeof(line), file) != NULL) {
        if (sscanf(line, "Code: %i", &record.Code) != 1
            || fscanf(file,
                "Name: %249[^\n]\nCategory: %249[^\n]\nManufacturer: %249[^\n]\n"
                "Generic: %i\nQuantity: %i\nPrice: %f\n",
                record.MedName, record.Category, record.Manufacturer,
                &record.IsGeneric, &record.Quantity, &record.Price) != 6
            || fgets(line, sizeof(line), file) == NULL
            || strcmp(line, "------------------------\n") != 0) {
            printf("File format error. Data will not be overwritten.\n");
            fclose(file);
            return 0;
        }

        Medication *new_array = realloc(*meds, ((size_t)*count + 1) * sizeof(Medication));
        if (new_array == NULL) {
            printf("ERROR: Insufficient memory\n");
            fclose(file);
            return 0;
        }
        *meds = new_array;
        (*meds)[*count] = record;
        (*count)++;
    }

    int success = !ferror(file);
    fclose(file);
    return success;
}

int main() {
    Medication *meds = NULL;

    int count = 0, option = -1;

    if (!loadFile(&meds, &count)) {
        free(meds);
        return 1;
    }

    do {
        printf("1 - Register\n");
        printf("2 - Edit\n");
        printf("3 - Remove\n");
        printf("4 - Search\n");
        printf("5 - Display All\n");
        printf("0 - Exit\n");
        printf("Choose an option:\n");
        scanf("%i", &option);
         
        clearBuffer();

        switch (option) {
            case 1: 
                registerMedication(&meds, &count); 
                saveFile(meds, count); 
                break;

            case 2: 
                editMedication(meds, count); 
                saveFile(meds, count); 
                break;

            case 3: 
                removeMedication(&meds, &count); 
                saveFile(meds, count); 
                break;

            case 4: 
                searchMedication(meds, count); 
                break;

            case 5: 
                displayAll(meds, count); 
                break;

            case 0: 
                printf("Exiting the system\n"); 
                break;

            default: 
                printf("Invalid option\n"); 
                break;
        }
    } while (option != 0);

    free(meds);

    return 0;
}