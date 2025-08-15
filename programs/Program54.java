import java.util.Scanner;
public class Program54 {
    public static void main(String[] args) {
        System.out.println("Welcome to the Prime Number Generator");
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter n: ");
        int n = sc.nextInt(), count = 0, num = 2;
        while (count < n) {
            boolean prime = true;
            for (int i = 2; i <= Math.sqrt(num); i++) {
                if (num % i == 0) { prime = false; break; }
            }
            if (prime) {
                System.out.print(num + " ");
                count++;
            }
            num++;
        }
        sc.close();
    }
}
