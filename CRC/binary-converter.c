int main() {
        int binary[50];
        int number = 0;
        int num = 0;
        int i = 0;
        int counter = 0;

        printf("Enter the number: ");
        scanf("%d", &number);

        while (number>0) {
                binary[i] = number%2;
                number = number/2;
                i++;
                counter++;
        }

        int n = sizeof(binary)/sizeof(binary[0]);

        for (int i=0; i < counter/2; i++) {
                int temp = binary[i];
                binary[i] = binary[counter-i-1];
                binary[counter-i-1] = temp;
        }

        printf("The binary value is: ");
        for (int i = 0; i < counter; i++) {
                printf("%d", binary[i]);
        }
}
