public class Program59 {
    static void printNum(int n) {
        if (n <= 100) {
            System.out.print(n + " ");
            printNum(n + 1);
        }
    }
    public static void main(String[] args) {
        System.out.println("Welcome to the Number Printer");
        printNum(1);
    }
}
