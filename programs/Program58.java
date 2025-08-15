public class Program58 {
    public static void main(String[] args) {
        System.out.println("Welcome to the Multiplication Table Generator");
        for (int i = 1; i <= 10; i++) {
            for (int j = 1; j <= 10; j++) {
                System.out.printf("%4d", i * j);
            }
            System.out.println();
        }
    }
}
