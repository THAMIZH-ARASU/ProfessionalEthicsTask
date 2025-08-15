import java.util.Scanner;
public class Program53 {
    public static void main(String[] args) {
        System.out.println("Welcome to the Quadratic Equation Solver");
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter coefficients a, b, c: ");
        double a = sc.nextDouble(), b = sc.nextDouble(), c = sc.nextDouble();
        double d = b * b - 4 * a * c;
        if (d > 0) {
            System.out.println("Roots: " + (-b + Math.sqrt(d)) / (2 * a) + " and " + (-b - Math.sqrt(d)) / (2 * a));
        } else if (d == 0) {
            System.out.println("Root: " + (-b / (2 * a)));
        } else {
            System.out.println("Roots are imaginary");
        }
        sc.close();
    }
}
