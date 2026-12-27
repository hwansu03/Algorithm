#include <iostream>
#include<vector>
#include<stack>
using namespace std;

int main() {
	stack<int> s;
	
	vector<char> v;
	int n;
	cin >> n;
	
	bool result  = true;
	
	
	int i = 1;
	int tmp;
		cin >> tmp;
		while(i<=tmp){
			s.push(i);
			v.push_back('+');
			i++;
		}
		
	while(!s.empty()||i<=n){
		if(!s.empty()){
		if(s.top() == tmp){
			
			s.pop();
			
			v.push_back('-');
		}
		}
		if(n == 1)
		break;
		int tmp;
		cin >> tmp;
		while(i<=tmp){
			s.push(i);
			v.push_back('+');
			i++;
		}
		if(s.top() == tmp){
			
			s.pop();
			
			v.push_back('-');
		}
		else{
			result = false;
			break;
		}
	}
	
	if(result == false){
		cout << "NO" << '\n';
	}
	else
	for(int k = 0; k<v.size(); k++){
		cout  << v[k] << '\n';
	}
	return 0;
}