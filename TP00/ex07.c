
 #include <stdio.h>

int main(void)
{
    int age;
    int joueurs;
    int adulte;
    int reservation;

    age = 15;
    joueurs = 10;
    adulte = 3;
    reservation = 10;

    if (reservation == 0)
    {
        printf("Réservation obligatoire\n");
    }
    else if (joueurs < 2)
    {
        printf("Groupe trop petit\n");
    }
    else if (joueurs > 6)
    {
        printf("Groupe trop grand\n");
    }
    else if (age < 10)
    {
        printf("Accès refusé\n");
    }
    else if (age <= 13)
    {
        if (adulte == 1 && joueurs >= 3)
        {
            printf("Accès autorisé\n");
        }
        else
        {
            printf("Accès refusé\n");
        }
    }
    else if (age <= 17)
    {
        if (joueurs >= 4 || adulte == 1)
        {
            printf("Accès autorisé\n");
        }
        else
        {
            printf("Accès refusé\n");
        }
    }
    else
    {
        printf("Accès autorisé\n");
    }
    return 0;
}        