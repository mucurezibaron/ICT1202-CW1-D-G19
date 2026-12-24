# pseudocoding
Calculation

    // Rates and limits
    CONSTANT SHORT_FARE     = 2500
    CONSTANT MEDIUM_FARE    = 5000
    CONSTANT LONG_FARE      = 9000
    CONSTANT SHORT_MAX_KM   = 4
    CONSTANT MEDIUM_MAX_KM  = 12
    CONSTANT RAIN_SURCHARGE = 1000

    // Valid input ranges
    CONSTANT MIN_KM         = 1
    CONSTANT MAX_KM         = 50
    CONSTANT MIN_PASSENGERS = 1
    CONSTANT MAX_PASSENGERS = 2

    DECLARE distance, passengers, raining : INTEGER
    DECLARE bandFare, passengerFare, rainFee, total : INTEGER

    PROMPT "Enter distance (km)"
    INPUT distance
    IF distance is not a whole number OR distance < MIN_KM OR distance > MAX_KM THEN
        OUTPUT "Rejected: Distance must be a whole number from 1 to 50 km."
        STOP
    ENDIF

    PROMPT "Enter number of passengers (1 or 2)"
    INPUT passengers
    IF passengers is not a whole number OR passengers < MIN_PASSENGERS OR passengers > MAX_PASSENGERS THEN
        OUTPUT "Rejected: Number of passengers must be 1 or 2."
        STOP
    ENDIF

    PROMPT "Is it raining? (1 = yes, 0 = no)"
    INPUT raining
    IF raining is not a whole number OR (raining ≠ 0 AND raining ≠ 1) THEN
        OUTPUT "Rejected: Raining must be 1 (yes) or 0 (no)."
        STOP
    ENDIF

    // Fare for one passenger
    IF distance <= SHORT_MAX_KM THEN
        bandFare ← SHORT_FARE
    ELSE IF distance <= MEDIUM_MAX_KM THEN
        bandFare ← MEDIUM_FARE
    ELSE
        bandFare ← LONG_FARE
    ENDIF

    passengerFare ← bandFare × passengers

    // Surcharge is added once and is not doubled
    IF raining = 1 THEN
        rainFee ← RAIN_SURCHARGE
    ELSE
        rainFee ← 0
    ENDIF

    total ← passengerFare + rainFee

    OUTPUT "BODA-BODA FARE SLIP"
    OUTPUT distance, passengers
    IF raining = 1 THEN
        OUTPUT "Raining: Yes"
    ELSE
        OUTPUT "Raining: No"
    ENDIF
    OUTPUT bandFare
    OUTPUT passengerFare
    OUTPUT rainFee
    OUTPUT total
