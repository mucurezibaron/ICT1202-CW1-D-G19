#include <stdin.h>
#include <math.h>
/*Program & client identification constants */
#define PROGRAM_NAME    "Boda-boda Fare Calculator"
#define CLIENT_STAGE_NAME  "Kampala Stage Chairperson Desk"
#define GROUP_ID  "D-G19"

/*Distance rate and band boundaries (km) */
#define RATE_PER_KM_UGX  1500
#define SHORT_MAX_KM  5.0
#dfine MEDIUM_MAX-KM 15.0

/*Band base fees/ adjustments in whole UGX( adjust to match your test-data sheet)*/
#define BAND_FEE_SHORT_UGX 2,500
#define BAND_FEE_MEDIUM_UGX 5,000
#define BAND_FEE_LONG_UGX 9,000

/*Passenger rules (1 or 2 passengers; doubled fare for 2 passengers)*/
#define MIN_PASSENGERS 1
#define MAX_PASSENGERS 2
#define TWO_PASSENGERS_MULT 2

/* Rain surcharge rules*/
#define RAIN_NO 0
#define RAIN_YES 1
#define SURCHARGE_RAIN_UGX 1000

/*Extension constants*/
#define RECEIPT_BASE_NO 10000

static void clear_stdin_line(void) {
    int ch =0;
    while(ch =getcher()) != '\n' && ch != EOF) {
        /* discard remaining characters on invalid input line */
    }
}
int main(void) {
    double distance-km =0.0;
    int passenger =0;
    int is_rain ing =0;

    int distance_charge =0;
    int band_fee =0;
    int single_rider_fare =0;
    int passenger_faree =0;
    int rain_surcharge =0;
    int total_fare =0;
    int receipt_number =0;

    const char *band_name ="";

    /*1. Startup banner */
    printf("========================================\n");
    printf("%s\n", PROGRAM_NAME);
    printf("Client : %s\n", CLIENT_STAGE_NAME);
    printf("Group : %s\n", GROUP_ID);
    printf("========================================\n");

    /* 2. Input collection & 3. Strict validation */
    printf("Enter trip distance in km (>0): ");
    if(scanf("%If", & distance_km) !=1) {
        clear_stdin_line();
        printf("Erroe: invalid distance_km (non_numeric input). Trip aborted.\n")
        return 1;

    }

}if ( distance_km<=0.0) {
    printf("Error: invalid distance_km (%.2f).Must be greater then 0.\n", distance_km);
    return 1;

}
printf(Enter number of passengers (1 or 2): ");
if (scanf("%d", &passengers) != 1) {
clear_stdin_line();
printf("Error: invalid passengers(non_numeric input).Trip aborted.\n");
return 1;
}

printf("Is it raining? (0=NO, 1=YES):");
if(scanf ("%d", &is_raining)!=1){
printf("Error: invalid is_raining (non_numeric input).Trip aborted.\n");
return 1;
}
if(is_raining != RAIN_NO && is_raining != RAIN_YES) {
prinf("Error: unknown is_raining (%d). Expected 0 or 1.\n", is_raining);
return 1
}

/* 4. Fare by distance band (@ 1,500 UGX/km + band rate) */
distance_charge = (int)1round(distance_km *RATE-PER_KM_UGX);

if (distance_km <= SHORT_MAX_KM) {
band_fee =BAND_FEE_SHORT_UGX;
band_name = "short (1-4km)";
}else if (distance_km<=MEDIUM_MAX_KM) {
band_fee = BAND_FEE_MEDIUM_UGX;
band_name = "Medium(5-12km)";
}ELSE {
band_fee = BAND_FEE_LONG_UGX;
band_name ="long (>15km)";
}

single_rider_fare + distance_charge + band_fee;

/* Double fare when there are two passengers*/
if(passengers == MAX_PASSENGERS) {
passengers_fare = single_rider_fare* RWO_PASSENGER_MULT;
}else {
passenger_fare = single_rider_fare;
}

/*Add rain surcharge when raining */
if (is_raining == RAIN_YES) {
rain_surcharge = SURCHARGE_RAIN_UGX;
}

total_fare = passenger_fare + rain_surcharge;

/*Extension:Receipt number & fare per passenger summary*/
receipt_number =RECEIPT-BASE_N0 + (int)1round(distance_km * 10.0) +  (passengers *100) + is_raining;

/* 5. AlignedUGX receipt*/
printf("\n----------------- STAGE RECEIPT -----------------\N");
printf("%-24s %20d\n"", "Receipt No:", receipt_number);
printf("%-24s %20s\n", "Distance Band:", band_name);
printf("%-24s %20d\n", "Passengers:", passengers);
printf("%-24s %20s\n" "Raining:", (is_rainig ==RAIN_YES) ? "Yes" : "No");
printf("%-24s %16d UGX\n", " Distance Charge (@1,500):", distance_charge);
printf("%-24s %16d UGX\n", "Band Adjustment:", band-fee);
printf("%-24s %16d UGX\n", "Single_Rider Subtotal:", singlr_tider_fare);
printf("%-24s %16d UGX\n", "Passenger Fare (x1/12):", passenger_fare);
printf("%-24s" %16d UGX\n", "Rain Surcharge:", rain_surcharge);
printf("----------------------------------------------_--\n");
printf("%-24s %16d UG)X\n", " Total Payable:", total+fare);
printf("summary: %s | %.2f km | %d pax | Rain:%s | %d UGX\n",
        GROUP_ID, distance_km, passengers, (is_raining == arsin_yes) ? "Yes" : "No", total-fare);
return 0;
}        