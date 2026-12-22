class Solution {
    public boolean containsDuplicate(int[] nums) {
        HashSet<Integer> element = new HashSet<>();

        for(int x : nums){
            if(element.contains(x)){
                return true;
            }
            else{
                element.add(x);
            }
        }
        return false;

    }
}