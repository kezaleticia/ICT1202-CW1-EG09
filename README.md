```text
Repository: https://github.com/kezaleticia/ICT1202-CW1-EG09
Final tag: cw1-final
Commit ID: 

PHOTOGENICS - EVENT COVERAGE PRICE CALCULATOR
ICT 1202 Programming Fundamentals - Coursework One
Evening Group 9 (EG09) | Case 35, Version E | Language: C

1. PROJECT OVERVIEW
PHOTOGENICS is a C program for a small events company. It calculates the price of one
photography, video, or combined photography-and-video booking using the coverage-hours
band. It adds the fixed editing fee and prints a booking receipt in Uganda Shillings
(UGX).

The program asks for the coverage type, coverage hours, and payment option. It rejects
invalid entries with an error message naming the incorrect input and does not print a
receipt for an invalid booking.

2. GROUP MEMBERS AND ROLES
1. Keza Leticia
   Registration number: VU-BSF-2607-1665-EVE
   Role: Group leader and coder
   GitHub: kezaleticia
   Personal test row: 5
2. Tumusiime Paul
   Registration number: VU-BSF-2607-1359-EVE
   Role: Tester and documenter
   GitHub: paultumusiime-prince
   Personal test row: 9
3. Ahabwe Lynnet Tracy
   Registration number: VU-BSF-2607-4926-EVE
   Role: Problem analyst
   GitHub: AhabweLynnetTracy
   Personal test row: 6
4. Mirembe Dorcus
   Registration number: VU-BSF-2607-4927-EVE
   Role: Pseudocode writer
   GitHub: dorcusmire0-debug
   Personal test row: 7
5. Bwebale Jonathan
   Registration number: VU-BSF-2607-4686-EVE
   Role: Pseudocode writer
   GitHub: BwebaleJonathan
   Personal test row: 6
6. Nabakka Deborah
   Registration number: VU-BIT-2607-1592-EVE
   Role: Flowchart designer
   GitHub: joydebbie77-hub
   Personal test row: 2
7. Masa Sudais Umar
   Registration number: VU-BSF-2607-5232-EVE
   Role: Flowchart designer
   GitHub: MasaOmar
   Personal test row: 2
8. Kabugo Elijah
   Registration number: VU-BCS-2607-0405-EVE
   Role: Coder and documenter
   GitHub: kabugoelijah7-blip
   Personal test row: 5
9. Ssombwe Enock
   Registration number: VU-BIT-2607-1612-EVE
   Role: Problem analyst
   GitHub: enockjames446-prog
   Personal test row: 2

3. PRICING RULES (UGX)
Hours       Photography       Video             Photography + Video
1 to 3      400,000            600,000           900,000
4 to 6      700,000            1,000,000         1,500,000
7 to 12     1,100,000          1,600,000         2,400,000

A fixed editing fee of UGX 150,000 is added to every booking.

4. OUR EXTENSIONS
1. Payment choice: pay in full or pay a 50% deposit. The receipt shows the amount to pay
   now and any remaining balance.
2. Savings information: a savings tip appears before the service is selected. For combined
   photography and video bookings, the receipt displays the exact saving.
3. Automatic receipt number: the receipt number is generated using the computer clock.

5. REPOSITORY CONTENTS
src/                 C source file
design/              IPO table, pseudocode and flowchart
tests/               Program test screenshots and Individual screenshots
contributions/       One contribution statement per member
DESIGN_DECISIONS.txt Design decision log
README.txt           Coursework README required by the brief

6. HOW TO COMPILE
GCC:gcc cw1_eg09.c -o photogenics and then write "./photogenics" and press enter
Code::Blocks: open src/cw1_eg09.c and use F9.
Dev-C++: open src/cw1_eg09.c and use F11.

7. HOW TO RUN
Windows: photogenics.exe
Linux or macOS: ./photogenics

8. HOW TO USE
1. Enter 1 for photography, 2 for video, or 3 for both.
2. Enter coverage hours as a whole number from 1 to 12.
3. Review the booking total and payment options.
4. Enter 1 to pay in full or 2 to pay a 50% deposit.
5. Read the printed receipt.

9. TESTING EVIDENCE
The tests/ folder contains screenshots for all test-data rows 0 to 9 for Case 35, Version
E. It also contains each member's personal test-row screenshot, named
row<number>_<MemberName>.png (for example, row5_Kabugo_Elijah.png).

Rows 0 to 7 are valid test cases. Rows 8 and 9 are invalid-input tests. Their screenshots
must show the named input error and must not show a booking receipt.

10. LIMITATIONS
- The program processes one booking per run; it does not use a loop for multiple bookings.
- The receipt number is based on the computer clock in seconds. Two bookings generated in
   the same second may have the same number.
- The program displays payment amounts but does not collect, transfer, or store payments.
- The computer clock must be set correctly for the receipt number to reflect the current
   time.
```
