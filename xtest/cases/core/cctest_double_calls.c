// SPDX-License-Identifier: GPL-3.0
// cctest_double_calls.c --- doubles as parameters, returns, members, elements and globals
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x71c243f0 */
/* @exp_ticks 0x3ca */
/* @sim_err 156 */

struct pt {
	char tag;
	double x;
	float f;
	double y;
};

double gd = 2.5;
double garr[4] = { 1.0, -0.5, 1.0 / 3.0, 1.0e10 };
static double gneg = -(0.1 + 0.2);
long double ld = 6.25L;
struct pt gpt = { 'q', 3.5, 0.75f, -4.0 };

static double sum3(double a, double b, double c)
{
	return a + b + c;
}

static double mixed(int i, double d, float f, long long ll, double e, unsigned u)
{
	return i * d + f - (double)ll / e + u;
}

static double many(double a, double b, double c, double d, double e)
{
	return a - b * c + d / e;
}

static float tofloat(double d)
{
	return d;
}

static double fromint(int i)
{
	return i;
}

static struct pt scale(struct pt p, double k)
{
	p.x *= k;
	p.y = p.y * k + p.f;
	return p;
}

static void bump(double *p, int n)
{
	int i;

	for (i = 0; i < n; i++)
		p[i] += i * 0.25;
}

static double acc(double x)
{
	static double total = 1.0;

	total = total * 0.5 + x;
	return total;
}

typedef double (*binop)(double, double);

static double dmul(double a, double b)
{
	return a * b;
}

static double dsub(double a, double b)
{
	return a - b;
}

union bits {
	double d;
	unsigned int w[2];
};

static unsigned int fold(unsigned int h, double d)
{
	union bits b;

	b.d = d;
	h = (h ^ b.w[0]) * 16777619u;
	h = (h ^ b.w[1]) * 16777619u;
	return h;
}

int test_main(void)
{
	unsigned int h = 2166136261u;
	double local[5] = { 0.5, 1.5, 2.5 };
	struct pt p = { 'a', 1.25, -2.0f, 8.0 };
	struct pt r;
	binop ops[2] = { dmul, dsub };
	double d, e;
	int i;

	h = fold(h, sum3(gd, garr[2], gneg));
	h = fold(h, mixed(-3, 1.5, 0.25f, 1000000000000LL, 7.0, 4000000000u));
	h = fold(h, many(1.0, 2.0, 3.0, 4.0, 5.0));
	h = fold(h, tofloat(1.0 / 3.0));
	h = fold(h, fromint(-123456));
	h = fold(h, ld * 2);
	r = scale(p, 0.5);
	h = fold(h, r.x);
	h = fold(h, r.y);
	h = (h ^ (unsigned int)r.tag) * 16777619u;
	r = scale(gpt, -3.0);
	h = fold(h, r.x + r.y + r.f);
	bump(local, 5);
	bump(garr, 4);
	for (i = 0; i < 5; i++)
		h = fold(h, local[i]);
	for (i = 0; i < 4; i++)
		h = fold(h, garr[i]);
	for (i = 0; i < 6; i++)
		h = fold(h, acc(i));
	for (i = 0; i < 2; i++)
		h = fold(h, ops[i](gd, 0.125));
	d = 1.0;
	e = 3.0;
	d += e;
	d -= 0.5;
	d *= e;
	d /= 4.0;
	h = fold(h, d);
	i = 7;
	i += 2.75;
	i *= 1.5;
	h = (h ^ (unsigned int)i) * 16777619u;
	d = 2.5;
	h = fold(h, d++);
	h = fold(h, ++d);
	h = fold(h, d--);
	h = fold(h, --d);
	local[1] += local[3]++;
	h = fold(h, local[1]);
	h = fold(h, local[3]);
	gpt.y /= 3.0;
	h = fold(h, gpt.y);
	return (int)h;
}
