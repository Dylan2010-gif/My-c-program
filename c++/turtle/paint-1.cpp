void draw_polygon(int c, int n)
{
    for (int i = 0; i < n; i++)
    {
        pen.fd(c/n);
        pen.lt(360.0/n);
    }
    
}

int main()
{
    pen.color(_black);
    pen.size(4);
    pen.angle(90);
    int c = 500;
    int n = 3;
    draw_polygon(c, n);
    return 0;
}