class channel
{ private:
    int*arr;
    int windex;
    int rindex;
    int size ;

    public :
    channel();
    ~channel();
    int read ();
    void write(int number);



};