class Solution {
    public String shiftingLetters(String s, int[] shifts) {
        long sum = 0;
        int n = s.length();
        char[] chars = s.toCharArray();

        for (int i = n - 1; i >= 0; i--) {
            sum += shifts[i];
            int x = (int) (sum % 26);

            chars[i] = (char) ((chars[i] - 'a' + x) % 26 + 'a');
        }

        return new String(chars);
    }
}