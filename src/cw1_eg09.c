/*
 * PHOTOGENICS - Event Coverage Price Calculator
 * ICT 1202 Coursework One | Case 35, Version E | Evening Group 9
 *
 * Reads the coverage type and hours, finds the package price,
 * adds the editing fee and prints a receipt.
 */
#include <stdio.h>
#include <time.h>   /* time() is used to make the receipt number */

/* Package prices in UGX: 1 to 3 hours */
#define PHOTO_SHORT   400000
#define VIDEO_SHORT   600000
#define BOTH_SHORT    900000

/* Package prices in UGX: 4 to 6 hours */
#define PHOTO_MEDIUM  700000
#define VIDEO_MEDIUM 1000000
#define BOTH_MEDIUM  1500000

/* Package prices in UGX: 7 to 12 hours */
#define PHOTO_LONG   1100000
#define VIDEO_LONG   1600000
#define BOTH_LONG    2400000

/* Fixed fee added to every booking */
#define EDITING_FEE   150000

/* Limits of the hours and of each price band */
#define MIN_HOURS         1
#define SHORT_LIMIT       3
#define MEDIUM_LIMIT      6
#define MAX_HOURS        12

int main(void)
{
    /* Values typed by the user */
    int coverageType, hours, paymentOption;
    char enterKey;          /* must be the Enter key after a number */

    /* Values worked out by the program */
    int photoPrice, videoPrice, bothPrice;
    int packagePrice, saving, total;
    int amountNow, balance;
    long receiptNumber;

    /* ---------- Welcome screen ---------- */
    printf("==========================================\n");
    printf("               PHOTOGENICS\n");
    printf("     EVENT COVERAGE PRICE CALCULATOR\n");
    printf("     ICT 1202 - Evening Group 9 (EG09)\n");
    printf("==========================================\n");
    printf("TIP: Book Photography + Video together\n");
    printf("     and save up to UGX 300,000.\n\n");

    /* ---------- Input 1: coverage type ---------- */
    printf("SELECT COVERAGE SERVICE\n");
    printf("  [1] Photography only\n");
    printf("  [2] Video coverage only\n");
    printf("  [3] Photography + Video coverage\n");
    printf("Enter your selection (1, 2 or 3): ");

    if (scanf("%d%c", &coverageType, &enterKey) != 2 || enterKey != '\n'
        || coverageType < 1 || coverageType > 3)
    {
        printf("\n==========================================\n");
        printf("!!              INPUT ERROR             !!\n");
        printf("==========================================\n");
        printf("Wrong input: COVERAGE TYPE\n");
        printf("Please enter 1, 2 or 3.\n");
        printf("No receipt has been printed.\n");
        printf("Please run the program again.\n");
        printf("==========================================\n");
        return 0;
    }

    /* ---------- Input 2: hours of coverage ---------- */
    printf("\nEnter coverage hours (whole number, 1-12): ");

    if (scanf("%d%c", &hours, &enterKey) != 2 || enterKey != '\n'
        || hours < MIN_HOURS || hours > MAX_HOURS)
    {
        printf("\n==========================================\n");
        printf("!!              INPUT ERROR             !!\n");
        printf("==========================================\n");
        printf("Wrong input: HOURS OF COVERAGE\n");
        printf("Please enter a whole number, 1 to 12.\n");
        printf("No receipt has been printed.\n");
        printf("Please run the program again.\n");
        printf("==========================================\n");
        return 0;
    }

    /* ---------- Find the price band for the hours ---------- */
    if (hours <= SHORT_LIMIT)
    {
        photoPrice = PHOTO_SHORT;
        videoPrice = VIDEO_SHORT;
        bothPrice = BOTH_SHORT;
    }
    else if (hours <= MEDIUM_LIMIT)
    {
        photoPrice = PHOTO_MEDIUM;
        videoPrice = VIDEO_MEDIUM;
        bothPrice = BOTH_MEDIUM;
    }
    else
    {
        photoPrice = PHOTO_LONG;
        videoPrice = VIDEO_LONG;
        bothPrice = BOTH_LONG;
    }

    /* ---------- Pick the price of the chosen service ---------- */
    saving = 0;

    switch (coverageType)
    {
        case 1:
            packagePrice = photoPrice;
            break;
        case 2:
            packagePrice = videoPrice;
            break;
        default:    /* only 3 can reach here */
            packagePrice = bothPrice;
            saving = photoPrice + videoPrice - bothPrice;
            break;
    }

    total = packagePrice + EDITING_FEE;

    return 0;
}
