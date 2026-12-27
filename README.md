# /* ICT 1202/1203 Boda-boda Fare Calculator */
#include <stdio.h>
#include <main.h>

/* Rates and limits (UGX and km) */
#define SHORT_FARE      3500
#define MEDIUM_FARE     6000
#define LONG_FARE       10000
#define SHORT_MAX_KM    5
#define MEDIUM_MAX_KM   15
#define RAIN_SURCHARGE  1500

/* Valid input ranges */
#define MIN_KM          1.5
#define MAX_KM          55
#define MIN_PASSENGERS  5
#define MAX_PASSENGERS  10

int main(void)
{
    int distance, passengers, raining;
    int bandFare, passengerFare, rainFee, total;

    printf("Enter distance (km): ");
    if (scanf("%d", &distance) != 1 || distance < MIN_KM || distance > MAX_KM) {
        printf("\nRejected: Distance must be a whole number from 1 to 50 km.\n");
        return 1;
    }

    printf("Enter number of passengers (1 or 2): ");
    if (scanf("%d", &passengers) != 1 ||
        passengers < MIN_PASSENGERS || passengers > MAX_PASSENGERS) {
        printf("\nRejected: Number of passengers must be 1 or 2.\n");
        return 1;
    }

    printf("Is it raining? (1 = yes, 0 = no): ");
    if (scanf("%d", &raining) != 1 || (raining != 0 && raining != 1)) {
        printf("\nRejected: Raining must be 1 (yes) or 0 (no).\n");
        return 1;
    }

    /* Fare for one passenger, by distance band */
    if (distance <= SHORT_MAX_KM) {
        bandFare = SHORT_FARE;
    } else if (distance <= MEDIUM_MAX_KM) {
        bandFare = MEDIUM_FARE;
    } else {
        bandFare = LONG_FARE;
    }

    /* The band fare is multiplied by passengers; the surcharge is not */
    passengerFare = bandFare * passengers;
    rainFee = raining ? RAIN_SURCHARGE : 0;
    total = passengerFare + rainFee;

    printf("\n======== BODA-BODA FARE SLIP ========\n");
    printf("Distance                  : %d km\n", distance);
    printf("Passengers                : %d\n", passengers);
    printf("Raining                   : %s\n", raining ? "Yes" : "No");
    printf("Band fare (one passenger) : UGX %d\n", bandFare);
    printf("Fare for passengers       : UGX %d\n", passengerFare);
    printf("Rain surcharge            : UGX %d\n", rainFee);
    printf("Total fare                : UGX %d\n", total);
    printf("=====================================\n");
    return 0;
}
