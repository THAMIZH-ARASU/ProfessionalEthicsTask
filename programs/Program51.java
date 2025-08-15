import java.util.Scanner;
public class Program51 {
    public static void main(String[] args) {
        System.out.println("Welcome to the Number Sign Checker");
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number: ");
        int num = sc.nextInt();
        if (num > 0) System.out.println("Positive");
        else if (num < 0) System.out.println("Negative");
        else System.out.println("Zero");
        sc.close();
    }
}
