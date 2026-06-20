#include <iostream>
#include <vector>
#include <string>
using namespace std;
//N to 1
void printline(int start, int end){
    if(start > end){
        return;
    }else{
        printline(start+1, end);
        cout<<start<<" ";
    }
}
//N to 1
void printline1(int start, int end){
    if(start < end){
        return;
    }else{
        cout<<start<<" ";
        printline1(start-1, end);
    }
}
int sumofN(int n){
    if(n < 0) return 0;
    else return n + sumofN(n-1);
}
int sumofN(int n, int sum){
    if(n<1) return sum;
    else return sumofN(n-1, sum + n);
}
void reverseA(vector<int>& arr, int start, int end){
    if(start >=end) return;
    else{
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        reverseA(arr, start+1, end - 1);
    }
}
void reverseS(string& s, int start, int end){
    if(start >=end) return;
    else{
        int temp = s[start];
        s[start] = s[end];
        s[end] = temp;
        reverseS(s, start+1, end - 1);
    }
}
bool isPalindrome(string s){
    string rev = s;
    reverseS(rev, 0, rev.length()-1);
    if(rev == s) return true;
    else return false;
}
int fibonacci(int nth){
    if(nth == 0) return 0;
    else if (nth == 1) return 1;
    else return fibonacci(nth-1) + fibonacci(nth - 2);
}
int main(){
    cout<<fibonacci(2);
    return 0;
}