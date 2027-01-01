"""Input families and references for truncated polynomial inverse for n = 6, from the map's definition."""

from ..definition import profile

# The sixth power of x[0] can underflow even for a representable inverse.
corpus, direct, exact, scale = profile("truncated-polynomial-inverse-n6", wide=True)
