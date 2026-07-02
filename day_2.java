import java.util.Scanner;

public class Main {
    static void print(int i, int n) {
        if (i == n + 1) {
            return;
        }
        System.out.println(i);
        print(i + 1, n);
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        // Input a number
        int n = scanner.nextInt();

        // Call the recursive print function
        print(1, n);
    }
}
