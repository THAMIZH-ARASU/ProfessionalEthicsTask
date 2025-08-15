import java.util.Scanner;
public class Program56 {
    public static void main(String[] args) {
        System.out.println("Welcome to the Cube Calculator");
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number: ");
        int num = sc.nextInt();
        System.out.println("Cube: " + (num * num * num));
        sc.close();
    }
}
