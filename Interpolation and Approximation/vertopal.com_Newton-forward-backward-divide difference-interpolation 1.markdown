**Interpolants**\
Polynomials are commonly used as interpolants because they are easy to
evaluate, differentiate, and integrate.

**Newton's Divided Difference :**\
The divided differences are defined as:

-   First order:

f\[x0​,x1​\]=​f(x1​)−f(x0​)​/ x1​−x0

-   Second order:

f\[x0​,x1​,x2​\]=​f\[x1​,x2​\]−f\[x0​,x1​\]​/ x2​−x0

-   k-th order:

f\[x0​,x1​,...,xk​\]=(f\[x1​,...,xk​\]−f\[x0​,...,xk−1​\]​)/(xk​−x0)​

These are also denoted as Δf,Δ^2^f,...,Δ^k^f.

**Divided Difference Interpolation Polynomial :**

P(x)=f(x0​)+(x−x0​)f\[x0​,x1​\]+(x−x0​)(x−x1​)f\[x0​,x1​,x2​\]+⋯+(x−x0​)⋯(x−xn−1​)f\[x0​,...,xn​\]

**Newton Forward Interpolation Formula :**\
Let h be the spacing, x=x0​+ph, and f0​=y0​. Then:

P(x0+ph)=y0+pΔy~0~+(p(p−1)​Δ^2^ y~0~)/2!+(p(p−1)(p−2)​Δ^3^
y~0~/3!)+⋯+p(p−1)⋯(p−n+1)Δny^0^/n!

**Newton Backward Interpolation Formula**\
Let x=xn+ph. Then:

P(x~n~+ph)=y~n~+p∇y~n~+2!p(p+1)∇2y~n~+3!p(p+1)(p+2)​∇3y~n~+⋯+n!p(p+1)⋯(p+n−1)​∇~n~y~n~

**Central Differences**\
For equally spaced points a−3h,a−2h,a−h,a,a+h,..., the central
difference table is constructed using symmetric entries. The central
difference operator δ is related to Δ and shift operator E by:

δ=ΔE1/2
