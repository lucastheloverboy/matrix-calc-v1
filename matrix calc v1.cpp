#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

struct Matrix {
    int rows;
    int cols;
    vector<vector<double>> data;
    
    void setValues(int rows, int cols) {
        this->rows = rows;
        this->cols = cols;
        data = vector<vector<double>>(rows, vector<double>(cols, 0));
    }
};
   
    

    int main() {
      
        int r;
        int c;

        cout << "rows matrix a? \n";
        cin >> r;
        cout << "colums matrix a? \n";
        cin >> c;


        Matrix trix;

        trix.rows = r;
        trix.cols = c;
        trix.setValues(r, c);

     
        

        for (int i = 0; i < trix.rows; i++) {

            for (int j = 0; j < trix.cols; j++) {

                double val;
                cout << "enter value for [" << i << "][" << j << "]: ";
                    cin >> val;
                    trix.data[i][j] = val;
                    
                     


            }

        }
        cout << "matrix a values are: \n";

        for (int i = 0; i < trix.rows; i++) {
        
            for (int j = 0; j < trix.cols; j++) {

                cout << "[" << trix.data[i][j] << "]";


            }
            cout << "\n";
        }




        int rr;
        int cc;

        cout << "rows matrix b? \n";
        cin >> rr;
        cout << "colums matrix b? \n";
        cin >> cc;


        Matrix ttrix;

        ttrix.rows = rr;
        ttrix.cols = cc;
        ttrix.setValues(rr, cc);

        if (trix.cols != ttrix.rows) {

            cout << "error";

            return 0;
               

        }



        for (int i = 0; i < ttrix.rows; i++) {

            for (int j = 0; j < ttrix.cols; j++) {

                double ttval;
                cout << "enter value for [" << i << "][" << j << "]: ";
                cin >> ttval;
                ttrix.data[i][j] = ttval;




            }

        }
        cout << "matrix b values are: \n";

        for (int i = 0; i < ttrix.rows; i++) {

            for (int j = 0; j < ttrix.cols; j++) {

                cout << "[" << ttrix.data[i][j] << "]";


            }
            cout << "\n";
        }

        Matrix b;

        b.rows = trix.rows;
            b.cols = ttrix.cols;
        b.setValues(trix.rows, ttrix.cols);
              
        for (int i = 0; i < trix.rows; i++) {
            for (int j = 0; j < ttrix.cols; j++) {
                
                for (int k = 0; k < trix.cols; k++) {
                    b.data[i][j] += trix.data[i][k] * ttrix.data[k][j];
                }
            }
        }
        cout << "heres your result: \n";
        for (int i = 0; i < b.rows; i++) {
            for (int j = 0; j < b.cols; j++) {
                cout << "[" << b.data[i][j] << "]";
            }
            cout << "\n";
        }

            }

        
       

        

    
