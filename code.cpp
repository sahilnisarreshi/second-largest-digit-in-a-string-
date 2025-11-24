//find the second largest digit in the string consisting of digits from 0 to 9
#include<iostream>
#include<string>
#include<algorithm>
using namespace std ;
int main (){
    string str ;
    cin>>str;
    int n = str.length();
    //sort(str.begin(),str.end());
    //cout<<"the second largest number is "<<str[n-2];
    char max = '!';
    for(int i=0;i<n;i++){
        if(max<str[i]) max = str[i];
    }
    char smax;
    for(int i=0;i<n;i++){
        if(str[i]< max && smax<str[i]) smax = str[i];
    }
    cout<<smax;
}
