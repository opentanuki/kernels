"""Input families and references for polynomial interpolation for n = 4, from the map's definition."""

from ..definition import profile

# The expanded Vandermonde determinant can round to zero for distinct
# float32 nodes. Widen the reference intermediates before the final cast.
corpus, direct, exact, scale = profile("polynomial-interpolation-n4", wide=True)
