//*********************************************************************************************************************************************
// //------------------------- 2 pointers ------------------------------
//#include <iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//	string s;
//	cin >> s;
//	int pt1 =0, pt2 = s.size() - 1;
//	for (int i = 0;i < s.size();i++) {
//		if(s[pt1]==s[pt2]){
//			pt1++;
//			pt2--;
//			if (pt1>pt2) {
//				cout << "pallindrome";
//				break;
//			}
//		}
//		else {
//			cout << "not pallindrome";
//			break;
//		}
//	}
//} 

//*************** application on 2 pointers ***************
//#include <iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//	int n;
//	cin >> n;
//	vector<int>arr(n);
//	for (int i = 0;i < n;i++) {
//		cin >> arr[i]; //  1  
//	}
//	int pt1 = 0, pt2 = arr.size() - 1; // pt1=1, pt2=1
//	int serja_pts = 0;
//	int dema_pts = 0;
//	int maximum = 0;
//	int turn=1;
//	while (!(pt1>pt2)) {
//		maximum= max(arr[pt1], arr[pt2]); //1
//		if (maximum==arr[pt1]) { 
//			if (turn==1) {
//				serja_pts += maximum;
//				turn = 2;
//			}
//			else if (turn==2) {
//				dema_pts += maximum;
//				turn = 1;
//			}
//			pt1++;
//		}
//		else {
//			if (turn == 1) {
//				serja_pts += maximum;
//				turn = 2;
//			}
//			else if (turn == 2) {
//				dema_pts += maximum;
//				turn = 1;
//			}
//			pt2--;
//		}
//	}
//	cout << serja_pts << " " << dema_pts;
//}
//*********************************************************************************************************************************************
//-------------------------fixed sized sliding window to find the max sum of k numbers ------------------------------
//#include <iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//	int n, k;
//	cin >> n >> k;
//	vector<int>arr(n);
//	for (int i = 0;i < n;i++) {
//		cin >> arr[i]; // 1 4 1 5 13 7 -1
//	}
//	int sum = 0;
//	int l = 0;
//	int r = k-1;
//	for (int i = 0;i < k;i++) {
//		sum += arr[i]; // initial sum of first k elements
//	}
//	int maxsum = sum;
//	while (r<n) {
//		if (r+1<n) {
//			sum -= arr[l];
//			sum += arr[r + 1];
//			maxsum = max(sum, maxsum);
//		}
//		l++;
//		r++;
//	}
//	cout << maxsum;
//}
//-------------------------fixed sized sliding window to find the max average of k numbers ------------------------------
//#include <iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//#define int double
//	int n, k;
//	cin >> n >> k;
//	vector<int>arr(n);
//	for (int i = 0;i < n;i++) {
//		cin >> arr[i]; // 1 4 1 5 13 7 -1
//	}
//	int sum = 0;
//	int l = 0;
//	int r = k - 1;
//	for (int i = 0;i < k;i++) {
//		sum += arr[i]; // initial sum of first k elements
//	}
//	int maxsum = sum;
//	while (r < n) {
//		if (r + 1 < n) {
//			sum -= arr[l];
//			sum += arr[r + 1];
//			maxsum = max(sum, maxsum);
//		}
//		l++;
//		r++;
//	}
//	cout << maxsum/k;
//}
//*********************************************************************************************************************************************
//-------------------------variable sized sliding window to find the max sequence of unique numbers ------------------------------
//#include <iostream>
//#include<vector>
//#include <map>
//using namespace std;
//int main()
//{
//#define int double
//	int n;
//	cin >> n;
//	vector<int>arr(n);
//	for (int i = 0;i < n;i++) {
//		cin >> arr[i];
//	}
//	map<int, int>freq;
//	int l = 0;
//	int r = 0;
//	int max_range = 0;
//	while (r < n) {
//		freq[arr[r]]++;
//		while (freq[arr[r]]>1) {
//			freq[arr[l]]--;
//			l++;
//		}
//		max_range = max(max_range, r - l + 1);
//		r++;
//	}
//	cout << max_range;
//}