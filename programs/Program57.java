import java.util.Scanner;
public class Program57 {
    public static void main(String[] args) {
        System.out.println("Welcome to the Divisibility Checker");
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter two numbers: ");
        int a = sc.nextInt(), b = sc.nextInt();
        if (b != 0 && a % b == 0) System.out.println(a + " is divisible by " + b);
        else System.out.println(a + " is not divisible by " + b);
        sc.close();
    }
}
