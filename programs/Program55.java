import java.util.Scanner;
public class Program55 {
    public static void main(String[] args) {
        System.out.println("Welcome to the Even or Odd Checker");
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter kilometers: ");
        double km = sc.nextDouble();
        double miles = km * 0.621371;
        System.out.println(km + " km = " + miles + " miles");
        sc.close();
    }
}
