#include<iostream>
#include<climits>
using namespace std;










int main(){

    // Problem Number 1
    // int n;
    // cin >> n;

    // int m;
    // cin >> m;

    // int arr[n][m];

    // // int cnt = 1;
    // int mx = INT_MIN;
    // int maxRow = 0;

    // for(int i=0; i<n; i++){
    //     for(int j=0; j<m; j++){
    //         cin >> arr[i][j];
    //     }
    // }
    
    // for(int i=0; i<n; i++){
    //     int sum = 0;
    //     for(int j=0; j<m; j++){
    //       sum += arr[i][j];
            
    //     }

    //     if(sum > mx){
    //         mx = sum;
    //         maxRow = i;
            
    //     }

        
        
    // }


    // cout << mx << " " << maxRow;

    // Problem No 2(Prefix Sum)
    // int n;
    // cin >> n;

    // int m;
    // cin >> m;

    // int arr[n][m];

    // // int cnt = 1;
    // // int mx = INT_MIN;
    // // int maxRow = 0;

    // for(int i=0; i<n; i++){
    //     for(int j=0; j<m; j++){
    //         cin >> arr[i][j];
    //     }
    // }

    // int prefix[n][m];

    // for(int i=0; i<n; i++){
    //     for(int j=0; j<m; j++){

    //         if(i == 0 && j == 0){

    //             prefix[i][j] = arr[i][j];

    //         }

    //         else if(i == 0){

    //             prefix[i][j] = arr[i][j] + prefix[i][j-1];
    //         }

    //         else if(j == 0){

    //             prefix[i][j] = arr[i][j] + prefix[i-1][j];
    //         }
    //         else{

    //             prefix[i][j] = arr[i][j] + prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1];
    //         }
    //     }
    // }



    // for(int i=0; i<n; i++){
    //     for(int j=0; j<m; j++){
    //         cout << prefix[i][j]<< " ";
    //     }

    //     cout << endl;
    // }
    
    // Problem no 3

    
    int n;
    cin >> n;

    int m;
    cin >> m;

    int mat[n][m];

    
    
    
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> mat[i][j];
        }

    }

        cout<<endl;
        int ans = 0;
        int sumsofar=0;

        for(int i=0; i<=m-3; i++)
        {
        for(int j=0; j<=n-3; j++)
        {
        sumsofar=0;
        for(int k=j; k<j+3; k++)
        {
        sumsofar = sumsofar + mat[i][k]; //this adds the first row of hourglass shape
        sumsofar = sumsofar + mat[i+2][k]; //this adds the third row of hourglass shape
        }
        sumsofar += mat[i+1][j+1]; //this adds the mid element of the hourglass
        if(ans<sumsofar)
        {
        ans=sumsofar; //this stores the maximum sum hourglass
        }
        }
        }

        cout<<ans;



   return 0;

}