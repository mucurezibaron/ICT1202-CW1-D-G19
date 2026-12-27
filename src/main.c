
#include <stdio.h>

int main()
{
    int Distance, Passengers, Raining;
    int BandFare, FareForPassengers, RainSurcharge, Total;

    printf("========================================\n");
    printf("   BODA-BODA FARE SLIP\n");
    printf("   Receipt No: G19-001\n");
    printf("----------------------------------------\n");

    printf("Enter Distance: ");
    scanf("%d", &Distance);

    printf("Enter Passengers: ");
    scanf("%d", &Passengers);

    printf("Enter Raining (1 or 0): ");
    scanf("%d", &Raining);

    if (Distance < 1 || Distance > 50)
    {
        printf("Distance must be a whole number from 1 to 50 km.\n");
    }
    else
    {
        if (Passengers != 1 && Passengers != 2)
        {
            printf("Number of passengers must be 1 or 2.\n");
        }
        else
        {
            if (Raining != 1 && Raining != 0)
            {
                printf("Raining must be 1 or 0.\n");
            }
            else
            {
                if (Distance >= 1 && Distance <= 4)
                {
                    BandFare = 2500;
                }
                else
                {
                    if (Distance >= 5 && Distance <= 12)
                    {
                        BandFare = 5000;
                    }
                    else
                    {
                        BandFare = 9000;
                    }
                }

                FareForPassengers = BandFare * Passengers;

                if (Raining == 1)
                {
                    RainSurcharge = 1000;
                }
                else
                {
                    RainSurcharge = 0;
                }

                Total = FareForPassengers + RainSurcharge;

                printf("Distance: %d km\n", Distance);
                printf("Passengers: %d\n", Passengers);
                printf("Raining: %d\n", Raining);
                printf("----------------------------------------\n");
                printf("Band fare (one passenger): %d\n", BandFare);
                printf("Fare for passengers: %d\n", FareForPassengers);
                printf("Rain surcharge: %d\n", RainSurcharge);
                printf("----------------------------------------\n");
                printf("TOTAL FARE: %d UGX\n", Total);
                printf("----------------------------------------\n");
                printf("Thank you! Please pay exact amount.\n");
                printf("========================================\n");
            }
        }
    }

    return 0;
}
