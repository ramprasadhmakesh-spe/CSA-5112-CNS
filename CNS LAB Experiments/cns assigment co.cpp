
#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define COUNT 4
#define SIZE 150

char *records[COUNT] = {
    "DIAGNOSIS PATIENT HAS FEVER",
    "DIAGNOSIS PATIENT HAS DIABETES",
    "DIAGNOSIS PATIENT HAS INFECTION",
    "DIAGNOSIS PATIENT HAS HIGH BLOOD PRESSURE"
};

char *keys[COUNT] = {
    "SECURE",
    "HOSPITAL",
    "CLINIC",
    "MEDICAL"
};

void encrypt(char *plain, char *key, char *cipher)
{
    int i, j = 0;

    for (i = 0; plain[i] != '\0'; i++)
    {
        if (isalpha((unsigned char)plain[i]))
        {
            int p = toupper((unsigned char)plain[i]) - 'A';
            int k = key[j % strlen(key)] - 'A';

            cipher[i] = (char)('A' + (p + k) % 26);
            j++;
        }
        else
        {
            cipher[i] = plain[i];
        }
    }

    cipher[i] = '\0';
}

void decrypt(char *cipher, char *key, char *plain)
{
    int i, j = 0;

    for (i = 0; cipher[i] != '\0'; i++)
    {
        if (isalpha((unsigned char)cipher[i]))
        {
            int c = cipher[i] - 'A';
            int k = key[j % strlen(key)] - 'A';

            plain[i] = (char)('A' + (c - k + 26) % 26);
            j++;
        }
        else
        {
            plain[i] = cipher[i];
        }
    }

    plain[i] = '\0';
}

int main()
{
    char cipher[COUNT][SIZE];
    char recoveredKey[7] = "";
    char recoveredText[SIZE];
    char redesignedCipher[COUNT][SIZE];
    int i, j;

    printf("TASK 12: REPEATED-KEY ATTACK\n");
    printf("---------------------------\n");

    printf("\nPART 1: SAME KEY FOR ALL RECORDS\n");
    printf("Secret key used: SECURE\n\n");

    for (i = 0; i < COUNT; i++)
    {
        encrypt(records[i], "SECURE", cipher[i]);
        printf("Record %d: %s\n", i + 1, cipher[i]);
    }

    printf("\nPART 2: KNOWN-PLAINTEXT ATTACK\n");
    printf("Known header: DIAGNOSIS\n");
    printf("Intercepted first ciphertext: %s\n", cipher[0]);

    /* Recover the first six key characters */
    for (i = 0, j = 0; records[0][i] != '\0' && j < 6; i++)
    {
        if (isalpha((unsigned char)records[0][i]))
        {
            int p = toupper((unsigned char)records[0][i]) - 'A';
            int c = cipher[0][i] - 'A';

            recoveredKey[j] =
                (char)('A' + (c - p + 26) % 26);
            j++;
        }
    }

    recoveredKey[6] = '\0';

    printf("Recovered key: %s\n", recoveredKey);

    decrypt(cipher[1], recoveredKey, recoveredText);

    printf("Decrypted second record: %s\n", recoveredText);

    printf("\nPART 3: REDESIGNED ENCRYPTION\n");
    printf("Using different keys for each clinic:\n\n");

    for (i = 0; i < COUNT; i++)
    {
        encrypt(records[i], keys[i], redesignedCipher[i]);

        printf("Clinic %d key: %-8s Ciphertext: %s\n",
               i + 1, keys[i], redesignedCipher[i]);
    }

    printf("\nRESULT\n");
    printf("Same repeated key: vulnerable to known-plaintext attack.\n");
    printf("Different session keys: reduces repeated-key exposure.\n");
    printf("Use modern authenticated encryption in real systems.\n");

    return 0;
}

