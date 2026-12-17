<h2><a href="https://codeforces.com/contest/1763/problem/B" target="_blank" rel="noopener noreferrer">1763B — Incinerate</a></h2>

| | |
|---|---|
| **Difficulty** | 1200 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1763B](https://codeforces.com/contest/1763/problem/B) |

## Topics
`binary search` `brute force` `data structures` `implementation` `math` `sortings`

---

## Problem Statement

<div class="header"><div class="title">B. Incinerate</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>To destroy humanity, The Monster Association sent $$$n$$$ monsters to Earth's surface. The $$$i$$$-th monster has health $$$h_i$$$ and power $$$p_i$$$.</p><p>With his last resort attack, True Spiral Incineration Cannon, Genos can deal $$$k$$$ damage to all monsters alive. In other words, Genos can reduce the health of all monsters by $$$k$$$ (if $$$k  \gt  0$$$) with a single attack. </p><p>However, after every attack Genos makes, the monsters advance. With their combined efforts, they reduce Genos' attack damage by the power of the $$$^\dagger$$$weakest monster $$$^\ddagger$$$alive. In other words, the minimum $$$p_i$$$ among all currently living monsters is subtracted from the value of $$$k$$$ after each attack.</p><p>$$$^\dagger$$$The Weakest monster is the one with the least power.</p><p>$$$^\ddagger$$$A monster is alive if its health is strictly greater than $$$0$$$.</p><p>Will Genos be successful in killing all the monsters?</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line of the input contains a single integer $$$t$$$ ($$$1 \le t \le 100$$$) — the number of test cases. The description of test cases follows.</p><p>The first line of each test case contains two integers, $$$n$$$ and $$$k$$$ ($$$1 \le n, k \le 10^5$$$) — the number of monsters and Genos' initial attack damage. Then two lines follow, each containing $$$n$$$ integers describing the arrays $$$h$$$ and $$$p$$$ ($$$1 \le h_i, p_i \le 10^9$$$).</p><p>It's guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print the answer — "<span class="tex-font-style-tt">YES</span>" (without quotes) if Genos could kill all monsters and "<span class="tex-font-style-tt">NO</span>" otherwise.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id002661367428541198" id="id007835699434926825" class="input-output-copier">Copy</div></div><pre data-content="3
6 7
18 5 13 9 10 1
2 7 2 1 2 6
3 4
5 5 5
4 4 4
3 2
2 1 3
1 1 1
" id="id002661367428541198"><div class="test-example-line test-example-line-even test-example-line-0">3</div><div class="test-example-line test-example-line-odd test-example-line-1">6 7</div><div class="test-example-line test-example-line-odd test-example-line-1">18 5 13 9 10 1</div><div class="test-example-line test-example-line-odd test-example-line-1">2 7 2 1 2 6</div><div class="test-example-line test-example-line-even test-example-line-2">3 4</div><div class="test-example-line test-example-line-even test-example-line-2">5 5 5</div><div class="test-example-line test-example-line-even test-example-line-2">4 4 4</div><div class="test-example-line test-example-line-odd test-example-line-3">3 2</div><div class="test-example-line test-example-line-odd test-example-line-3">2 1 3</div><div class="test-example-line test-example-line-odd test-example-line-3">1 1 1</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0020649779327362416" id="id005216659240769095" class="input-output-copier">Copy</div></div><pre id="id0020649779327362416">YES
NO
YES
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first example, after Genos' first attack, $$$h$$$ and $$$k$$$ will update to: </p><ul> <li> $$$h: [11,0,6,2,3,0]$$$ </li><li> $$$k: 7-1 = 6$$$ </li></ul> After second attack: <ul> <li> $$$h: [5,0,0,0,0,0]$$$ </li><li> $$$k: 6-2 = 4$$$ </li></ul> After third attack: <ul> <li> $$$h: [1,0,0,0,0,0]$$$ </li><li> $$$k: 4-2 = 2$$$ </li></ul> After fourth attack: <ul> <li> $$$h: [0,0,0,0,0,0]$$$ </li></ul> As Genos could kill all monsters, the answer is <span class="tex-font-style-tt">YES</span>.</div>