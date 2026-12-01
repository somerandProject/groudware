// rea decompile_all
// name: FUN_00a11ae8
// address: 0xa11ae8
// body: available
// range: 0xa11ae8-0xa1296b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a11ae8(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  FUN_0122c3d4();
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
                    /* try { // try from 00a11b24 to 00a11b33 has its CatchHandler @ 00a13180 */
  FUN_0121c350(param_1 + 0x38,param_2 + 0x38,0,0x7fffffff);
                    /* try { // try from 00a11b3c to 00a11b4f has its CatchHandler @ 00a13178 */
  FUN_0121c350(param_1 + 0x48,param_2 + 0x48,0,0x7fffffff);
                    /* try { // try from 00a11b58 to 00a11b6b has its CatchHandler @ 00a13170 */
  FUN_0121c350(param_1 + 0x58,param_2 + 0x58,0,0x7fffffff);
                    /* try { // try from 00a11b74 to 00a11b87 has its CatchHandler @ 00a13168 */
  FUN_0121c350(param_1 + 0x68,param_2 + 0x68,0,0x7fffffff);
                    /* try { // try from 00a11b90 to 00a11ba3 has its CatchHandler @ 00a13160 */
  FUN_0121c350(param_1 + 0x78,param_2 + 0x78,0,0x7fffffff);
                    /* try { // try from 00a11bac to 00a11bbf has its CatchHandler @ 00a13158 */
  FUN_0121c350(param_1 + 0x88,param_2 + 0x88,0,0x7fffffff);
                    /* try { // try from 00a11bc8 to 00a11bdb has its CatchHandler @ 00a13150 */
  FUN_0121c350(param_1 + 0x98,param_2 + 0x98,0,0x7fffffff);
                    /* try { // try from 00a11be4 to 00a11bf7 has its CatchHandler @ 00a13148 */
  FUN_0121c350(param_1 + 0xa8,param_2 + 0xa8,0,0x7fffffff);
  uVar5 = *(undefined8 *)(param_2 + 0xc0);
  uVar4 = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 0xc6) = *(undefined8 *)(param_2 + 0xc6);
  *(undefined8 *)(param_1 + 0xc0) = uVar5;
  *(undefined8 *)(param_1 + 0xb8) = uVar4;
                    /* try { // try from 00a11c10 to 00a11c1f has its CatchHandler @ 00a1313c */
  FUN_0121c350(param_1 + 0xd0,param_2 + 0xd0,0,0x7fffffff);
                    /* try { // try from 00a11c28 to 00a11c37 has its CatchHandler @ 00a13134 */
  FUN_0121c350(param_1 + 0xe0,param_2 + 0xe0,0,0x7fffffff);
  uVar5 = *(undefined8 *)(param_2 + 0xf8);
  uVar4 = *(undefined8 *)(param_2 + 0xf0);
  *(undefined8 *)(param_1 + 0xfe) = *(undefined8 *)(param_2 + 0xfe);
  *(undefined8 *)(param_1 + 0xf8) = uVar5;
  *(undefined8 *)(param_1 + 0xf0) = uVar4;
                    /* try { // try from 00a11c50 to 00a11c5f has its CatchHandler @ 00a1312c */
  FUN_0121c350(param_1 + 0x108,param_2 + 0x108,0,0x7fffffff);
                    /* try { // try from 00a11c68 to 00a11c77 has its CatchHandler @ 00a13124 */
  FUN_0121c350(param_1 + 0x118,param_2 + 0x118,0,0x7fffffff);
                    /* try { // try from 00a11c80 to 00a11c8f has its CatchHandler @ 00a1311c */
  FUN_0121c350(param_1 + 0x128,param_2 + 0x128,0,0x7fffffff);
                    /* try { // try from 00a11c98 to 00a11ca7 has its CatchHandler @ 00a13114 */
  FUN_0121c350(param_1 + 0x138,param_2 + 0x138,0,0x7fffffff);
                    /* try { // try from 00a11cb0 to 00a11cbf has its CatchHandler @ 00a1310c */
  FUN_0121c350(param_1 + 0x148,param_2 + 0x148,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x158) = *(undefined1 *)(param_2 + 0x158);
                    /* try { // try from 00a11cd0 to 00a11cdf has its CatchHandler @ 00a13104 */
  FUN_0121c350(param_1 + 0x160,param_2 + 0x160,0,0x7fffffff);
  uVar5 = *(undefined8 *)(param_2 + 0x178);
  uVar4 = *(undefined8 *)(param_2 + 0x170);
  *(undefined8 *)(param_1 + 0x17e) = *(undefined8 *)(param_2 + 0x17e);
  *(undefined8 *)(param_1 + 0x178) = uVar5;
  *(undefined8 *)(param_1 + 0x170) = uVar4;
                    /* try { // try from 00a11d00 to 00a11d0f has its CatchHandler @ 00a130f0 */
  FUN_0121c350(param_1 + 0x188,param_2 + 0x188,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_2 + 0x198);
                    /* try { // try from 00a11d20 to 00a11d2f has its CatchHandler @ 00a130e8 */
  FUN_0121c350(param_1 + 0x1a0,param_2 + 0x1a0,0,0x7fffffff);
                    /* try { // try from 00a11d38 to 00a11d47 has its CatchHandler @ 00a130e0 */
  FUN_0121c350(param_1 + 0x1b0,param_2 + 0x1b0,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_2 + 0x1c0);
                    /* try { // try from 00a11d58 to 00a11d67 has its CatchHandler @ 00a130d8 */
  FUN_0121c350(param_1 + 0x1c8,param_2 + 0x1c8,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_2 + 0x1d8);
  *(undefined8 *)(param_1 + 0x1de) = *(undefined8 *)(param_2 + 0x1de);
  *(undefined8 *)(param_1 + 0x1d8) = uVar4;
                    /* try { // try from 00a11d88 to 00a11d97 has its CatchHandler @ 00a130d0 */
  FUN_0121c350(param_1 + 0x1e8,param_2 + 0x1e8,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x1f8) = *(undefined1 *)(param_2 + 0x1f8);
                    /* try { // try from 00a11da8 to 00a11db7 has its CatchHandler @ 00a130c8 */
  FUN_0121c350(param_1 + 0x200,param_2 + 0x200,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_2 + 0x210);
  *(undefined8 *)(param_1 + 0x215) = *(undefined8 *)(param_2 + 0x215);
  *(undefined8 *)(param_1 + 0x210) = uVar4;
                    /* try { // try from 00a11dd8 to 00a11de7 has its CatchHandler @ 00a130c0 */
  FUN_0121c350(param_1 + 0x220,param_2 + 0x220,0,0x7fffffff);
                    /* try { // try from 00a11df0 to 00a11dff has its CatchHandler @ 00a130b8 */
  FUN_0121c350(param_1 + 0x230,param_2 + 0x230,0,0x7fffffff);
                    /* try { // try from 00a11e08 to 00a11e17 has its CatchHandler @ 00a130b0 */
  FUN_0121c350(param_1 + 0x240,param_2 + 0x240,0,0x7fffffff);
                    /* try { // try from 00a11e20 to 00a11e2f has its CatchHandler @ 00a130a8 */
  FUN_0121c350(param_1 + 0x250,param_2 + 0x250,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x260) = *(undefined1 *)(param_2 + 0x260);
                    /* try { // try from 00a11e40 to 00a11e4f has its CatchHandler @ 00a130a0 */
  FUN_0121c350(param_1 + 0x268,param_2 + 0x268,0,0x7fffffff);
                    /* try { // try from 00a11e58 to 00a11e67 has its CatchHandler @ 00a13098 */
  FUN_0121c350(param_1 + 0x278,param_2 + 0x278,0,0x7fffffff);
  uVar3 = *(undefined2 *)(param_2 + 0x288);
  *(undefined1 *)(param_1 + 0x28a) = *(undefined1 *)(param_2 + 0x28a);
  *(undefined2 *)(param_1 + 0x288) = uVar3;
                    /* try { // try from 00a11e80 to 00a11e8f has its CatchHandler @ 00a13090 */
  FUN_0121c350(param_1 + 0x290,param_2 + 0x290,0,0x7fffffff);
                    /* try { // try from 00a11e98 to 00a11ea7 has its CatchHandler @ 00a13088 */
  FUN_0121c350(param_1 + 0x2a0,param_2 + 0x2a0,0,0x7fffffff);
                    /* try { // try from 00a11eb0 to 00a11ebf has its CatchHandler @ 00a13080 */
  FUN_0121c350(param_1 + 0x2b0,param_2 + 0x2b0,0,0x7fffffff);
                    /* try { // try from 00a11ec8 to 00a11ed7 has its CatchHandler @ 00a13078 */
  FUN_0121c350(param_1 + 0x2c0,param_2 + 0x2c0,0,0x7fffffff);
                    /* try { // try from 00a11ee0 to 00a11eef has its CatchHandler @ 00a13070 */
  FUN_0121c350(param_1 + 0x2d0,param_2 + 0x2d0,0,0x7fffffff);
                    /* try { // try from 00a11ef8 to 00a11f07 has its CatchHandler @ 00a13068 */
  FUN_0121c350(param_1 + 0x2e0,param_2 + 0x2e0,0,0x7fffffff);
                    /* try { // try from 00a11f10 to 00a11f1f has its CatchHandler @ 00a13060 */
  FUN_0121c350(param_1 + 0x2f0,param_2 + 0x2f0,0,0x7fffffff);
  *(undefined8 *)(param_1 + 0x300) = *(undefined8 *)(param_2 + 0x300);
                    /* try { // try from 00a11f30 to 00a11f3f has its CatchHandler @ 00a13058 */
  FUN_0121c350(param_1 + 0x308,param_2 + 0x308,0,0x7fffffff);
                    /* try { // try from 00a11f48 to 00a11f57 has its CatchHandler @ 00a13050 */
  FUN_0121c350(param_1 + 0x318,param_2 + 0x318,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x328) = *(undefined1 *)(param_2 + 0x328);
                    /* try { // try from 00a11f68 to 00a11f77 has its CatchHandler @ 00a13048 */
  FUN_0121c350(param_1 + 0x330,param_2 + 0x330,0,0x7fffffff);
                    /* try { // try from 00a11f80 to 00a11f8f has its CatchHandler @ 00a13040 */
  FUN_0121c350(param_1 + 0x340,param_2 + 0x340,0,0x7fffffff);
                    /* try { // try from 00a11f98 to 00a11fa7 has its CatchHandler @ 00a13038 */
  FUN_0121c350(param_1 + 0x350,param_2 + 0x350,0,0x7fffffff);
                    /* try { // try from 00a11fb0 to 00a11fbf has its CatchHandler @ 00a13030 */
  FUN_0121c350(param_1 + 0x360,param_2 + 0x360,0,0x7fffffff);
                    /* try { // try from 00a11fc8 to 00a11fd7 has its CatchHandler @ 00a13028 */
  FUN_0121c350(param_1 + 0x370,param_2 + 0x370,0,0x7fffffff);
                    /* try { // try from 00a11fe0 to 00a11fef has its CatchHandler @ 00a13020 */
  FUN_0121c350(param_1 + 0x380,param_2 + 0x380,0,0x7fffffff);
                    /* try { // try from 00a11ff8 to 00a12007 has its CatchHandler @ 00a13018 */
  FUN_0121c350(param_1 + 0x390,param_2 + 0x390,0,0x7fffffff);
                    /* try { // try from 00a12010 to 00a1201f has its CatchHandler @ 00a13010 */
  FUN_0121c350(param_1 + 0x3a0,param_2 + 0x3a0,0,0x7fffffff);
                    /* try { // try from 00a12028 to 00a12037 has its CatchHandler @ 00a13008 */
  FUN_0121c350(param_1 + 0x3b0,param_2 + 0x3b0,0,0x7fffffff);
                    /* try { // try from 00a12040 to 00a1204f has its CatchHandler @ 00a13000 */
  FUN_0121c350(param_1 + 0x3c0,param_2 + 0x3c0,0,0x7fffffff);
                    /* try { // try from 00a12058 to 00a12067 has its CatchHandler @ 00a12ff8 */
  FUN_0121c350(param_1 + 0x3d0,param_2 + 0x3d0,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0x3e0) = *(undefined4 *)(param_2 + 0x3e0);
                    /* try { // try from 00a12078 to 00a12087 has its CatchHandler @ 00a12ff0 */
  FUN_0121c350(param_1 + 1000,param_2 + 1000,0,0x7fffffff);
                    /* try { // try from 00a12090 to 00a1209f has its CatchHandler @ 00a12fe8 */
  FUN_0121c350(param_1 + 0x3f8,param_2 + 0x3f8,0,0x7fffffff);
                    /* try { // try from 00a120a8 to 00a120b7 has its CatchHandler @ 00a12fe0 */
  FUN_0121c350(param_1 + 0x408,param_2 + 0x408,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x418) = *(undefined1 *)(param_2 + 0x418);
                    /* try { // try from 00a120c8 to 00a120d7 has its CatchHandler @ 00a12fd8 */
  FUN_0121c350(param_1 + 0x420,param_2 + 0x420,0,0x7fffffff);
                    /* try { // try from 00a120e0 to 00a120ef has its CatchHandler @ 00a12fd0 */
  FUN_0121c350(param_1 + 0x430,param_2 + 0x430,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x440) = *(undefined1 *)(param_2 + 0x440);
                    /* try { // try from 00a12100 to 00a1210f has its CatchHandler @ 00a12fc8 */
  FUN_0121c350(param_1 + 0x448,param_2 + 0x448,0,0x7fffffff);
  *(undefined2 *)(param_1 + 0x458) = *(undefined2 *)(param_2 + 0x458);
                    /* try { // try from 00a12120 to 00a1212f has its CatchHandler @ 00a12fc0 */
  FUN_0121c350(param_1 + 0x460,param_2 + 0x460,0,0x7fffffff);
                    /* try { // try from 00a12138 to 00a12147 has its CatchHandler @ 00a12fb8 */
  FUN_0121c350(param_1 + 0x470,param_2 + 0x470,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0x480) = *(undefined4 *)(param_2 + 0x480);
                    /* try { // try from 00a12158 to 00a12167 has its CatchHandler @ 00a12fb0 */
  FUN_0121c350(param_1 + 0x488,param_2 + 0x488,0,0x7fffffff);
                    /* try { // try from 00a12170 to 00a1217f has its CatchHandler @ 00a12fa8 */
  FUN_0121c350(param_1 + 0x498,param_2 + 0x498,0,0x7fffffff);
                    /* try { // try from 00a12188 to 00a12197 has its CatchHandler @ 00a12fa0 */
  FUN_0121c350(param_1 + 0x4a8,param_2 + 0x4a8,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_2 + 0x4b8);
  *(undefined1 *)(param_1 + 0x4c0) = *(undefined1 *)(param_2 + 0x4c0);
  *(undefined8 *)(param_1 + 0x4b8) = uVar4;
                    /* try { // try from 00a121b0 to 00a121bf has its CatchHandler @ 00a12f98 */
  FUN_0121c350(param_1 + 0x4c8,param_2 + 0x4c8,0,0x7fffffff);
                    /* try { // try from 00a121c8 to 00a121d7 has its CatchHandler @ 00a12f90 */
  FUN_0121c350(param_1 + 0x4d8,param_2 + 0x4d8,0,0x7fffffff);
                    /* try { // try from 00a121e0 to 00a121ef has its CatchHandler @ 00a12f88 */
  FUN_0121c350(param_1 + 0x4e8,param_2 + 0x4e8,0,0x7fffffff);
                    /* try { // try from 00a121f8 to 00a12207 has its CatchHandler @ 00a12f80 */
  FUN_0121c350(param_1 + 0x4f8,param_2 + 0x4f8,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)(param_2 + 0x508);
                    /* try { // try from 00a12218 to 00a12227 has its CatchHandler @ 00a12f78 */
  FUN_0121c350(param_1 + 0x510,param_2 + 0x510,0,0x7fffffff);
                    /* try { // try from 00a12230 to 00a1223f has its CatchHandler @ 00a12f70 */
  FUN_0121c350(param_1 + 0x520,param_2 + 0x520,0,0x7fffffff);
                    /* try { // try from 00a12248 to 00a12257 has its CatchHandler @ 00a12f68 */
  FUN_0121c350(param_1 + 0x530,param_2 + 0x530,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_2 + 0x540);
  *(undefined4 *)(param_1 + 0x548) = *(undefined4 *)(param_2 + 0x548);
  *(undefined8 *)(param_1 + 0x540) = uVar4;
                    /* try { // try from 00a12270 to 00a12277 has its CatchHandler @ 00a12f60 */
  FUN_006abc64(param_1 + 0x550,param_2 + 0x550);
  uVar4 = *(undefined8 *)(param_2 + 0x570);
  uVar6 = *(undefined8 *)(param_2 + 0x568);
  uVar5 = *(undefined8 *)(param_2 + 0x560);
  *(undefined8 *)(param_1 + 0x578) = *(undefined8 *)(param_2 + 0x578);
  *(undefined8 *)(param_1 + 0x570) = uVar4;
  *(undefined8 *)(param_1 + 0x568) = uVar6;
  *(undefined8 *)(param_1 + 0x560) = uVar5;
  uVar1 = *(undefined4 *)(param_2 + 0x580);
  *(undefined1 *)(param_1 + 0x584) = *(undefined1 *)(param_2 + 0x584);
  *(undefined4 *)(param_1 + 0x580) = uVar1;
                    /* try { // try from 00a122a0 to 00a122af has its CatchHandler @ 00a12f58 */
  FUN_0121c350(param_1 + 0x588,param_2 + 0x588,0,0x7fffffff);
                    /* try { // try from 00a122b8 to 00a122c7 has its CatchHandler @ 00a12f48 */
  FUN_0121c350(param_1 + 0x598,param_2 + 0x598,0,0x7fffffff);
                    /* try { // try from 00a122d0 to 00a122d7 has its CatchHandler @ 00a12f38 */
  FUN_007fb294(param_1 + 0x5a8,param_2 + 0x5a8);
                    /* try { // try from 00a122e0 to 00a122e3 has its CatchHandler @ 00a12f24 */
  FUN_007fb294(param_1 + 0x628,param_2 + 0x628);
  *(undefined2 *)(param_1 + 0x6a8) = *(undefined2 *)(param_2 + 0x6a8);
                    /* try { // try from 00a122f4 to 00a12303 has its CatchHandler @ 00a12f1c */
  FUN_0121c350(param_1 + 0x6b0,param_2 + 0x6b0,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x6c0) = *(undefined1 *)(param_2 + 0x6c0);
                    /* try { // try from 00a12314 to 00a1231b has its CatchHandler @ 00a12f08 */
  FUN_00a1fbe0(param_1 + 0x6c8,param_2 + 0x6c8);
  uVar4 = *(undefined8 *)(param_2 + 0x6d8);
  *(undefined8 *)(param_1 + 0x6e0) = *(undefined8 *)(param_2 + 0x6e0);
  *(undefined8 *)(param_1 + 0x6d8) = uVar4;
                    /* try { // try from 00a12334 to 00a1233f has its CatchHandler @ 00a12f00 */
  FUN_00a1ff08(param_1 + 0x6e8,param_2 + 0x6e8);
                    /* try { // try from 00a12348 to 00a1234f has its CatchHandler @ 00a12eec */
  FUN_00a1ff08(param_1 + 0x6f8,param_2 + 0x6f8);
  *(undefined1 *)(param_1 + 0x708) = *(undefined1 *)(param_2 + 0x708);
                    /* try { // try from 00a12360 to 00a1236f has its CatchHandler @ 00a12ee4 */
  FUN_0121c350(param_1 + 0x710,param_2 + 0x710,0,0x7fffffff);
  uVar5 = *(undefined8 *)(param_2 + 0x728);
  uVar4 = *(undefined8 *)(param_2 + 0x720);
  *(undefined8 *)(param_1 + 0x72e) = *(undefined8 *)(param_2 + 0x72e);
  *(undefined8 *)(param_1 + 0x728) = uVar5;
  *(undefined8 *)(param_1 + 0x720) = uVar4;
                    /* try { // try from 00a12390 to 00a1239f has its CatchHandler @ 00a12ed4 */
  FUN_0121c350(param_1 + 0x738,param_2 + 0x738,0,0x7fffffff);
                    /* try { // try from 00a123a8 to 00a123b3 has its CatchHandler @ 00a12ec0 */
  FUN_0121c350(param_1 + 0x748,param_2 + 0x748,0,0x7fffffff);
                    /* try { // try from 00a123bc to 00a123cb has its CatchHandler @ 00a12eb8 */
  FUN_0121c350(param_1 + 0x758,param_2 + 0x758,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0x768) = *(undefined4 *)(param_2 + 0x768);
                    /* try { // try from 00a123dc to 00a123eb has its CatchHandler @ 00a12eb0 */
  FUN_0121c350(param_1 + 0x770,param_2 + 0x770,0,0x7fffffff);
  uVar1 = *(undefined4 *)(param_2 + 0x788);
  *(undefined1 *)(param_1 + 0x780) = *(undefined1 *)(param_2 + 0x780);
  *(undefined4 *)(param_1 + 0x788) = uVar1;
                    /* try { // try from 00a12404 to 00a12413 has its CatchHandler @ 00a12ea8 */
  FUN_0121c350(param_1 + 0x790,param_2 + 0x790,0,0x7fffffff);
  uVar1 = *(undefined4 *)(param_2 + 0x7a8);
  *(undefined1 *)(param_1 + 0x7a0) = *(undefined1 *)(param_2 + 0x7a0);
  *(undefined4 *)(param_1 + 0x7a8) = uVar1;
                    /* try { // try from 00a1242c to 00a1243b has its CatchHandler @ 00a12ea0 */
  FUN_0121c350(param_1 + 0x7b0,param_2 + 0x7b0,0,0x7fffffff);
  *(undefined8 *)(param_1 + 0x7c0) = *(undefined8 *)(param_2 + 0x7c0);
                    /* try { // try from 00a1244c to 00a1245b has its CatchHandler @ 00a12e98 */
  FUN_0121c350(param_1 + 0x7c8,param_2 + 0x7c8,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0x7d8) = *(undefined4 *)(param_2 + 0x7d8);
                    /* try { // try from 00a1246c to 00a1247b has its CatchHandler @ 00a12e90 */
  FUN_0121c350(param_1 + 0x7e0,param_2 + 0x7e0,0,0x7fffffff);
                    /* try { // try from 00a12484 to 00a12493 has its CatchHandler @ 00a12e88 */
  FUN_0121c350(param_1 + 0x7f0,param_2 + 0x7f0,0,0x7fffffff);
                    /* try { // try from 00a1249c to 00a124ab has its CatchHandler @ 00a12e74 */
  FUN_0121c350(param_1 + 0x800,param_2 + 0x800,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x810) = *(undefined1 *)(param_2 + 0x810);
                    /* try { // try from 00a124bc to 00a124cb has its CatchHandler @ 00a12e6c */
  FUN_0121c350(param_1 + 0x818,param_2 + 0x818,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x828) = *(undefined1 *)(param_2 + 0x828);
                    /* try { // try from 00a124dc to 00a124e3 has its CatchHandler @ 00a12e64 */
  FUN_00a202d0(param_1 + 0x830,param_2 + 0x830);
  uVar1 = *(undefined4 *)(param_2 + 0x840);
  *(undefined2 *)(param_1 + 0x844) = *(undefined2 *)(param_2 + 0x844);
  *(undefined4 *)(param_1 + 0x840) = uVar1;
                    /* try { // try from 00a124fc to 00a1250b has its CatchHandler @ 00a12e5c */
  FUN_0121c350(param_1 + 0x848,param_2 + 0x848,0,0x7fffffff);
                    /* try { // try from 00a12514 to 00a12523 has its CatchHandler @ 00a12e48 */
  FUN_0121c350(param_1 + 0x858,param_2 + 0x858,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x868) = *(undefined1 *)(param_2 + 0x868);
                    /* try { // try from 00a12534 to 00a12543 has its CatchHandler @ 00a12e40 */
  FUN_0121c350(param_1 + 0x870,param_2 + 0x870,0,0x7fffffff);
                    /* try { // try from 00a1254c to 00a1254f has its CatchHandler @ 00a12e2c */
  FUN_007fb294(param_1 + 0x880,param_2 + 0x880);
  *(undefined2 *)(param_1 + 0x900) = *(undefined2 *)(param_2 + 0x900);
                    /* try { // try from 00a12560 to 00a1256f has its CatchHandler @ 00a12e24 */
  FUN_0121c350(param_1 + 0x908,param_2 + 0x908,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x918) = *(undefined1 *)(param_2 + 0x918);
                    /* try { // try from 00a12580 to 00a1258f has its CatchHandler @ 00a12e1c */
  FUN_0121c350(param_1 + 0x920,param_2 + 0x920,0,0x7fffffff);
                    /* try { // try from 00a12598 to 00a125a3 has its CatchHandler @ 00a12e08 */
  FUN_0121c350(param_1 + 0x930,param_2 + 0x930,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_2 + 0x950);
  uVar6 = *(undefined8 *)(param_2 + 0x948);
  uVar5 = *(undefined8 *)(param_2 + 0x940);
  *(undefined8 *)(param_1 + 0x958) = *(undefined8 *)(param_2 + 0x958);
  *(undefined8 *)(param_1 + 0x950) = uVar4;
  *(undefined8 *)(param_1 + 0x948) = uVar6;
  *(undefined8 *)(param_1 + 0x940) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x988);
  uVar4 = *(undefined8 *)(param_2 + 0x980);
  uVar7 = *(undefined8 *)(param_2 + 0x978);
  uVar6 = *(undefined8 *)(param_2 + 0x970);
  uVar9 = *(undefined8 *)(param_2 + 0x968);
  uVar8 = *(undefined8 *)(param_2 + 0x960);
  *(undefined8 *)(param_1 + 0x990) = *(undefined8 *)(param_2 + 0x990);
  *(undefined8 *)(param_1 + 0x988) = uVar5;
  *(undefined8 *)(param_1 + 0x980) = uVar4;
  *(undefined8 *)(param_1 + 0x978) = uVar7;
  *(undefined8 *)(param_1 + 0x970) = uVar6;
  *(undefined8 *)(param_1 + 0x968) = uVar9;
  *(undefined8 *)(param_1 + 0x960) = uVar8;
                    /* try { // try from 00a125dc to 00a125eb has its CatchHandler @ 00a12dfc */
  FUN_0121c350(param_1 + 0x998,param_2 + 0x998,0,0x7fffffff);
                    /* try { // try from 00a125f4 to 00a125ff has its CatchHandler @ 00a12de4 */
  FUN_0121c350(param_1 + 0x9a8,param_2 + 0x9a8,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_2 + 0x9c8);
  uVar6 = *(undefined8 *)(param_2 + 0x9c0);
  uVar5 = *(undefined8 *)(param_2 + 0x9b8);
  *(undefined8 *)(param_1 + 0x9d0) = *(undefined8 *)(param_2 + 0x9d0);
  *(undefined8 *)(param_1 + 0x9c8) = uVar4;
  *(undefined8 *)(param_1 + 0x9c0) = uVar6;
  *(undefined8 *)(param_1 + 0x9b8) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x9e0);
  uVar4 = *(undefined8 *)(param_2 + 0x9d8);
  uVar7 = *(undefined8 *)(param_2 + 0xa00);
  uVar6 = *(undefined8 *)(param_2 + 0x9f8);
  uVar9 = *(undefined8 *)(param_2 + 0x9f0);
  uVar8 = *(undefined8 *)(param_2 + 0x9e8);
  *(undefined8 *)(param_1 + 0xa08) = *(undefined8 *)(param_2 + 0xa08);
  *(undefined8 *)(param_1 + 0xa00) = uVar7;
  *(undefined8 *)(param_1 + 0x9f8) = uVar6;
  *(undefined8 *)(param_1 + 0x9f0) = uVar9;
  *(undefined8 *)(param_1 + 0x9e8) = uVar8;
  *(undefined8 *)(param_1 + 0x9e0) = uVar5;
  *(undefined8 *)(param_1 + 0x9d8) = uVar4;
                    /* try { // try from 00a12660 to 00a1266f has its CatchHandler @ 00a12ddc */
  FUN_0121c350(param_1 + 0xa10,param_2 + 0xa10,0,0x7fffffff);
                    /* try { // try from 00a12678 to 00a12687 has its CatchHandler @ 00a12dd4 */
  FUN_0121c350(param_1 + 0xa20,param_2 + 0xa20,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0xa30) = *(undefined1 *)(param_2 + 0xa30);
                    /* try { // try from 00a12698 to 00a126a7 has its CatchHandler @ 00a12dcc */
  FUN_0121c350(param_1 + 0xa38,param_2 + 0xa38,0,0x7fffffff);
                    /* try { // try from 00a126b0 to 00a126bf has its CatchHandler @ 00a12dc4 */
  FUN_0121c350(param_1 + 0xa48,param_2 + 0xa48,0,0x7fffffff);
                    /* try { // try from 00a126c8 to 00a126d7 has its CatchHandler @ 00a12dbc */
  FUN_0121c350(param_1 + 0xa58,param_2 + 0xa58,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_2 + 0xa68);
  *(undefined8 *)(param_1 + 0xa6d) = *(undefined8 *)(param_2 + 0xa6d);
  *(undefined8 *)(param_1 + 0xa68) = uVar4;
                    /* try { // try from 00a126f8 to 00a126ff has its CatchHandler @ 00a12db4 */
  FUN_00a1f744(param_1 + 0xa78,param_2 + 0xa78);
                    /* try { // try from 00a12708 to 00a1270f has its CatchHandler @ 00a12dac */
  FUN_00a1fac4(param_1 + 0xbd8,param_2 + 0xbd8);
                    /* try { // try from 00a12718 to 00a12727 has its CatchHandler @ 00a12a7c */
  FUN_0121c350(param_1 + 0xfd8,param_2 + 0xfd8,0,0x7fffffff);
                    /* try { // try from 00a12730 to 00a1273f has its CatchHandler @ 00a12a6c */
  FUN_0121c350(param_1 + 0xfe8,param_2 + 0xfe8,0,0x7fffffff);
                    /* try { // try from 00a12748 to 00a12757 has its CatchHandler @ 00a12a5c */
  FUN_0121c350(param_1 + 0xff8,param_2 + 0xff8,0,0x7fffffff);
                    /* try { // try from 00a12764 to 00a1276f has its CatchHandler @ 00a12a48 */
  FUN_0121c350(param_1 + 0x1008,param_2 + 0x1008,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x1018) = *(undefined1 *)(param_2 + 0x1018);
  uVar4 = *(undefined8 *)(param_2 + 0x1020);
  *(undefined8 *)(param_1 + 0x1027) = *(undefined8 *)(param_2 + 0x1027);
  *(undefined8 *)(param_1 + 0x1020) = uVar4;
                    /* try { // try from 00a127a4 to 00a127b3 has its CatchHandler @ 00a12a40 */
  FUN_0121c350(param_1 + 0x1030,param_2 + 0x1030,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_2 + 0x1040);
  *(undefined8 *)(param_1 + 0x1048) = *(undefined8 *)(param_2 + 0x1048);
  *(undefined8 *)(param_1 + 0x1040) = uVar4;
                    /* try { // try from 00a127c8 to 00a127db has its CatchHandler @ 00a12a38 */
  FUN_0121c350(param_1 + 0x1050,param_2 + 0x1050,0,0x7fffffff);
  uVar5 = *(undefined8 *)(param_2 + 0x1068);
  uVar4 = *(undefined8 *)(param_2 + 0x1060);
  *(undefined8 *)(param_1 + 0x106e) = *(undefined8 *)(param_2 + 0x106e);
  *(undefined8 *)(param_1 + 0x1068) = uVar5;
  *(undefined8 *)(param_1 + 0x1060) = uVar4;
                    /* try { // try from 00a127fc to 00a1280b has its CatchHandler @ 00a12a24 */
  FUN_0121c350(param_1 + 0x1078,param_2 + 0x1078,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0x1088) = *(undefined4 *)(param_2 + 0x1088);
                    /* try { // try from 00a12820 to 00a1282f has its CatchHandler @ 00a12a1c */
  FUN_0121c350(param_1 + 0x1090,param_2 + 0x1090,0,0x7fffffff);
                    /* try { // try from 00a1283c to 00a1284b has its CatchHandler @ 00a12a08 */
  FUN_0121c350(param_1 + 0x10a0,param_2 + 0x10a0,0,0x7fffffff);
  uVar2 = *(undefined1 *)(param_2 + 0x10b4);
  *(undefined4 *)(param_1 + 0x10b0) = *(undefined4 *)(param_2 + 0x10b0);
  *(undefined1 *)(param_1 + 0x10b4) = uVar2;
  uVar5 = *(undefined8 *)(param_2 + 0x10c0);
  uVar4 = *(undefined8 *)(param_2 + 0x10b8);
  *(undefined2 *)(param_1 + 0x10c8) = *(undefined2 *)(param_2 + 0x10c8);
  *(undefined8 *)(param_1 + 0x10c0) = uVar5;
  *(undefined8 *)(param_1 + 0x10b8) = uVar4;
                    /* try { // try from 00a12888 to 00a12897 has its CatchHandler @ 00a12a00 */
  FUN_0121c350(param_1 + 0x10d0,param_2 + 0x10d0,0,0x7fffffff);
                    /* try { // try from 00a128a4 to 00a128b3 has its CatchHandler @ 00a129f8 */
  FUN_0121c350(param_1 + 0x10e0,param_2 + 0x10e0,0,0x7fffffff);
                    /* try { // try from 00a128c0 to 00a128cf has its CatchHandler @ 00a129b0 */
  FUN_0121c350(param_1 + 0x10f0,param_2 + 0x10f0,0,0x7fffffff);
                    /* try { // try from 00a128dc to 00a128eb has its CatchHandler @ 00a129a0 */
  FUN_0121c350(param_1 + 0x1100,param_2 + 0x1100,0,0x7fffffff);
                    /* try { // try from 00a128f8 to 00a12907 has its CatchHandler @ 00a12990 */
  FUN_0121c350(param_1 + 0x1110,param_2 + 0x1110,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0x1120) = *(undefined4 *)(param_2 + 0x1120);
                    /* try { // try from 00a1291c to 00a1292b has its CatchHandler @ 00a12980 */
  FUN_0121c350(param_1 + 0x1128,param_2 + 0x1128,0,0x7fffffff);
                    /* try { // try from 00a12938 to 00a12943 has its CatchHandler @ 00a1296c */
  FUN_0121c350(param_1 + 0x1138,param_2 + 0x1138,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0x1148) = *(undefined4 *)(param_2 + 0x1148);
  return;
}

