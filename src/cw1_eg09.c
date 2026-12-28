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

    /* ---------- Input 3: payment option ---------- */
    printf("\n");
    printf("YOUR BOOKING TOTAL:          UGX ");
    if (total >= 1000000)
    {
        printf("%d,%03d,%03d\n", total / 1000000,
               (total / 1000) % 1000, total % 1000);
    }
    else
    {
        printf("  %3d,%03d\n", total / 1000, total % 1000);
    }

    printf("\nSELECT PAYMENT OPTION\n");
    printf("  [1] Pay in full\n");
    printf("  [2] Pay 50%% deposit, balance later\n");
    printf("Enter your selection (1 or 2): ");

    if (scanf("%d%c", &paymentOption, &enterKey) != 2 || enterKey != '\n'
        || paymentOption < 1 || paymentOption > 2)
    {
        printf("\n==========================================\n");
        printf("!!              INPUT ERROR             !!\n");
        printf("==========================================\n");
        printf("Wrong input: PAYMENT OPTION\n");
        printf("Please enter 1 or 2.\n");
        printf("No receipt has been printed.\n");
        printf("Please run the program again.\n");
        printf("==========================================\n");
        return 0;
    }

    if (paymentOption == 1)
    {
        amountNow = total;
    }
    else
    {
        amountNow = total / 2;
    }
    balance = total - amountNow;

    /* Seconds counted by the computer clock: new number each second */
    receiptNumber = (long) time(NULL);

    /* ---------- Receipt ---------- */
    printf("\n\n");
    printf("==========================================\n");
    printf("               PHOTOGENICS\n");
    printf("       PHOTOGRAPHY & VIDEO COVERAGE\n");
    printf("             BOOKING RECEIPT\n");
    printf("==========================================\n");
    printf("Receipt No : PG-%ld\n", receiptNumber);
    printf("Served by  : PHOTOGENICS\n");
    printf("------------------------------------------\n");

    switch (coverageType)
    {
        case 1:
            printf("Service    : Photography only\n");
            break;
        case 2:
            printf("Service    : Video coverage only\n");
            break;
        default:
            printf("Service    : Photography + Video\n");
            break;
    }
    printf("Duration   : %d hour(s)\n", hours);
    printf("------------------------------------------\n");
    printf("Package price                UGX ");
    if (packagePrice >= 1000000)
    {
        printf("%d,%03d,%03d\n", packagePrice / 1000000,
               (packagePrice / 1000) % 1000, packagePrice % 1000);
    }
    else
    {
        printf("  %3d,%03d\n", packagePrice / 1000, packagePrice % 1000);
    }
    printf("%-29sUGX   %3d,%03d\n", "Editing fee",
           EDITING_FEE / 1000, EDITING_FEE % 1000);
    printf("------------------------------------------\n");
    printf("TOTAL                        UGX ");
    if (total >= 1000000)
    {
        printf("%d,%03d,%03d\n", total / 1000000,
               (total / 1000) % 1000, total % 1000);
    }
    else
    {
        printf("  %3d,%03d\n", total / 1000, total % 1000);
    }
    printf("------------------------------------------\n");

    if (paymentOption == 1)
    {
        printf("Payment    : Full payment\n");
    }
    else
    {
        printf("Payment    : 50%% deposit\n");
    }
    printf("Amount to pay now            UGX ");
    if (amountNow >= 1000000)
    {
        printf("%d,%03d,%03d\n", amountNow / 1000000,
               (amountNow / 1000) % 1000, amountNow % 1000);
    }
    else
    {
        printf("  %3d,%03d\n", amountNow / 1000, amountNow % 1000);
    }

    if (balance == 0)
    {
        printf("%-29sUGX         0\n", "Balance due later");
        printf("Status     : PAY IN FULL NOW\n");
    }
    else
    {
        printf("Balance due later            UGX ");
        if (balance >= 1000000)
        {
            printf("%d,%03d,%03d\n", balance / 1000000,
                   (balance / 1000) % 1000, balance % 1000);
        }
        else
        {
            printf("  %3d,%03d\n", balance / 1000, balance % 1000);
        }
        printf("Status     : BALANCE DUE LATER\n");
    }

    if (coverageType == 3)
    {
        printf("------------------------------------------\n");
        printf("%-29sUGX   %3d,%03d\n", "*** YOU SAVED ***",
               saving / 1000, saving % 1000);
    }

    printf("==========================================\n");
    printf("    Thank you for choosing PHOTOGENICS!\n");
    printf("   We look forward to covering your event.\n");
    printf("==========================================\n");

    return 0;
}
