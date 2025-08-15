import java.util.Scanner;
public class Program52 {
    public static void main(String[] args) {
        System.out.println("Welcome to the Smallest Number Finder");
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter three numbers: ");
        int a = sc.nextInt(), b = sc.nextInt(), c = sc.nextInt();
        int smallest = (a < b && a < c) ? a : (b < c ? b : c);
        System.out.println("Smallest: " + smallest);
        sc.close();
    }
}
