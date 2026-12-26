"""Exercise the measurement selection file and the grouping of a shard by map."""

from pathlib import Path
import tempfile
import unittest

from tools.ci_benchmarks import by_family
from tools.registry import selected


RECORDS = [
    dict(id="I000001", family="first-map", slug="original"),
    dict(id="I000002", family="first-map", slug="added"),
    dict(id="I000003", family="second", slug="original"),
]


class SelectionTests(unittest.TestCase):
    def test_selection_file(self):
        with tempfile.TemporaryDirectory() as tmp:
            p = Path(tmp) / "ids.txt"
            for invalid in ("", "I000001\nI000001", "I000009", "K000001"):
                p.write_text(invalid)
                with self.assertRaises(ValueError):
                    selected(RECORDS, p)
            p.write_text("I000003\nI000001\n")
            self.assertEqual(selected(RECORDS, p), [RECORDS[0], RECORDS[2]])
            self.assertEqual(selected(RECORDS, None), RECORDS)

    def test_by_family(self):
        families = {r["id"]: r["family"] for r in RECORDS}
        self.assertEqual(by_family(["I000003", "I000002", "I000001"], families),
                         {"first-map": ["I000001", "I000002"], "second": ["I000003"]})
        self.assertEqual(by_family([], families), {})


if __name__ == "__main__":
    unittest.main()
