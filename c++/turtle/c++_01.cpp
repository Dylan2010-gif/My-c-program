void draw_polygon(int c, int n)
{
	for(int i = 0; i < n; i++){
		pen.fd(c/n);
		pen.lt(360.0/n);
	}
}

void rotate_figure(int c, int n, int t)
{
	for(int i = 0; i < t; i++){
		draw_polygon(c,n);
		pen.lt(360.0/t);
	}
}

int main()
{
	pen.color(_black);
	pen.size(4);
	pen.angle(90);
	int c = 500;
	int n = 3;
	int t = 6;
	rotate_figure(c, n, t);
	return 0;
}