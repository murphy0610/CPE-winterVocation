#include<bits/stdc++.h>
using namespace std;

class MatrixTerm;

class sparseMatrix{
    public:
        sparseMatrix(int r, int c, int nt);
        ~sparseMatrix();

        sparseMatrix transpone();
        void setTerm(int i, int r, int c, int v);

        void print(const string &name = "") const;
    private:
        int rows, columns;
        int numTerms;
        int capacity;
        MatrixTerm* smarray;
};

class MatrixTerm{
    friend class sparseMatrix;
    //friend class NAME
    private:
        int row, col;
        int val;
};
sparseMatrix::sparseMatrix(int n, int c, int nt) : rows(n), columns(c), numTerms(nt), capacity(max(1, nt)), smarray(nullptr){
    smarray = new MatrixTerm[capacity];
}

sparseMatrix::~sparseMatrix(){
    delete[] smarray;
}

void sparseMatrix::setTerm(int i, int r, int c, int v){
    smarray[i].row = r;
    smarray[i].col = c;
    smarray[i].val = v;
}

void sparseMatrix::print(const string &name) const{
    cout << name << "\n";
    cout << "rows=" << rows << ", cols=" << columns << ", numTerms=" << numTerms << "\n";
    cout << "idx  row  col  value\n";

    for(int i = 0; i < numTerms; i++){
        cout << setw(3) << i << "  "
             << setw(3) << smarray[i].row << "  "
             << setw(3) << smarray[i].col << "  "
             << setw(5) << smarray[i].val << "\n";
    } cout << "\n";
}


sparseMatrix sparseMatrix::transpone(){
    sparseMatrix transMatrix(columns, rows, numTerms);
    if(numTerms > 0){
        int *rowsize = new int[columns];
        int *rowstart = new int[columns];

        fill(rowsize, rowsize + columns, 0);
        for(int i = 0; i < numTerms; i++){
            rowsize[smarray[i].col]++;
        }

        rowstart[0] = 0;
        for(int i = 1; i < columns; i++) rowstart[i] = rowstart[i - 1] + rowsize[i - 1];

        for(int i = 0; i < numTerms; i++){
            int idx = rowstart[smarray[i].col];
            rowstart[smarray[i].col]++;

            transMatrix.smarray[idx].row = smarray[i].col;
            transMatrix.smarray[idx].col = smarray[i].row;
            transMatrix.smarray[idx].val = smarray[i].val;
        }

        delete[] rowsize;
        delete[] rowstart;
    }

    return transMatrix;
}

int main(){

    vector<tuple<int, int, int>> terms = {
        {0, 2, 3},
        {0, 4, 4},
        {1, 2, 5},
        {1, 3, 7},
        {3, 1, 2},
        {3, 2, 6}
    };

    int rows = 4;
    int columns = 5;
    int numTerms = (int)terms.size();

    sparseMatrix A(rows, columns, numTerms);    

    for(int i = 0; i < numTerms; i++){
        auto [r, c, v] = terms[i]; //auto 空格 [變數] = tuple type or pair type;
        A.setTerm(i, r, c, v);
    }

    A.print("A (original):");

    sparseMatrix AT = A.transpone();
    AT.print("AT (transposed):");

    return 0;
}