Theory

Linear Regression is a statistical method used to model the relationship between a dependent variable 
𝑦
y and an independent variable 
𝑥
x by fitting a straight line to observed data points.
The goal is to find the best-fitting line of the form

𝑦
=
𝑎
+
𝑏
𝑥
y=a+bx

where 
𝑎
a is the intercept and 
𝑏
b is the slope, such that the sum of squared errors between the observed values and the predicted values is minimized.

Algorithm

Read the number of data points 
𝑛
n.

Read 
𝑛
n pairs of values 
(
𝑥
𝑖
,
𝑦
𝑖
)
(x
i
	​

,y
i
	​

).

Compute the following sums:

∑
𝑥
∑x

∑
𝑦
∑y

∑
𝑥
2
∑x
2

∑
𝑥
𝑦
∑xy

Compute the slope:

𝑏
=
𝑛
∑
𝑥
𝑦
−
(
∑
𝑥
)
(
∑
𝑦
)
𝑛
∑
𝑥
2
−
(
∑
𝑥
)
2
b=
n∑x
2
−(∑x)
2
n∑xy−(∑x)(∑y)
	​


Compute the intercept:

𝑎
=
∑
𝑦
−
𝑏
∑
𝑥
𝑛
a=
n
∑y−b∑x
	​


Output the regression equation 
𝑦
=
𝑎
+
𝑏
𝑥
y=a+bx.

Convergence

The least squares method does not use iteration.
It provides a direct analytical solution assuming the denominator 
𝑛
∑
𝑥
2
−
(
∑
𝑥
)
2
≠
0
n∑x
2
−(∑x)
2

=0.
When this condition holds, the method always converges to a unique best-fit line that minimizes the sum of squared errors.