678. Valid Parenthesis String(Important Question)
     For a ( you should have ) and right opening should be in left and left opening should be in right

[Approach]
Recursive approach
Move forward and have a count liek for a opening have a +1 for a closing after opening cnt --
[Code]

```
function recur(s, index , count){
if(count <0){
     return false;
}
if(index == s.size()){
return (cnt == 0);
}
if(s[index] == "("){
return recur(s, index+1, cnt+1);
}
if(s[index]== ")"){
     return recur(s,index+1, cnt-1)
}
return recur(s, index+1, cnt+1) ||  return recur(s,index+1, cnt-1) ||  return recur(s,index, cnt-1)
}
```

[Approach]-> First there will be a counter approach like when you see a ( increase the count when you see) decrease and there is one more thing like
-> _ this is useful in 3 different ways like when you have a open ( and no ) you can use _ as a close
->if nothing is present just "" is present you can return
[Code]

```
class Solution {
public:
    bool checkValidString(string s) {
     int n = s.size();
     int min  = 0;
     int max = 0;
 for (int i =0;i<n;i++){
    if(s[i]=='('){
        min = min+1;
        max = max+1;
    }
    else if(s[i] == ')'){
        min = min -1;
        max = max-1;
    }
    else{
        min = min -1;
        max = max+1;
    }
    if(min<0){
        min =0;
    }
    if(max<0){
        return false;
    }
 }
 return min ==0;
    }
};
```
