import java.util.Scanner;
public class Program63 {
    static int sum(int n) {
        if (n == 0) return 0;
        return n + sum(n - 1);
    }
    public static void main(String[] args) {
        System.out.println("Welcome to the Sum Calculator");
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter n: ");
        int n = sc.nextInt();
        System.out.println("Sum: " + sum(n));
        sc.close();
    }
}
