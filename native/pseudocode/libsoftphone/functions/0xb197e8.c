// rea decompile_all
// name: FUN_00b197e8
// address: 0xb197e8
// body: available
// range: 0xb197e8-0xb199cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b197e8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 *param_6,undefined8 *param_7)

{
  void *pvVar1;
  undefined1 auStack_140 [16];
  undefined8 local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  char *local_100;
  undefined4 local_f8;
  int local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined6 local_e4;
  undefined2 uStack_de;
  undefined6 uStack_dc;
  ulong local_d0;
  int local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  pvVar1 = operator_new(0x60);
  local_70 = "ABOUT-TO-REGISTER";
  local_68 = 0x11;
                    /* try { // try from 00b19844 to 00b1984b has its CatchHandler @ 00b199f4 */
  FUN_00b18608(pvVar1,&local_70);
  uStack_88 = param_2[1];
  local_90 = *param_2;
  *param_1 = pvVar1;
  local_78 = 8;
  local_80 = "Selector";
                    /* try { // try from 00b1986c to 00b1987b has its CatchHandler @ 00b199f0 */
  FUN_00b11358(pvVar1,&local_80,&local_90);
  uStack_a8 = param_3[1];
  local_b0 = *param_3;
  local_98 = 8;
  local_a0 = "Checksum";
                    /* try { // try from 00b19894 to 00b198a3 has its CatchHandler @ 00b199ec */
  FUN_00b11358(pvVar1,&local_a0,&local_b0);
  local_e4 = 0;
  local_b8 = 7;
  local_c0 = "Expires";
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_de = 0;
  uStack_dc = 0;
  local_f0 = 1;
                    /* try { // try from 00b198d0 to 00b198db has its CatchHandler @ 00b199e8 */
  FUN_0104f834(&local_f0,param_4);
  local_d0 = (ulong)&local_f0 | 4;
  local_c8 = local_f0 + -1;
                    /* try { // try from 00b198f0 to 00b198ff has its CatchHandler @ 00b199e4 */
  FUN_00b11358(pvVar1,&local_c0,&local_d0);
  uStack_108 = param_6[1];
  local_110 = *param_6;
  local_f8 = 6;
  local_100 = "Method";
                    /* try { // try from 00b1991c to 00b1992b has its CatchHandler @ 00b199e0 */
  FUN_00b11358(pvVar1,&local_100,&local_110);
  local_118 = 8;
  local_120 = "Platform";
                    /* try { // try from 00b19940 to 00b19977 has its CatchHandler @ 00b19a08 */
  thunk_FUN_00c6fdf0(&local_f0);
  local_128 = uStack_e8;
  local_130 = CONCAT44(uStack_ec,local_f0);
  uStack_e8 = 0;
  local_f0 = 0x2bc31a;
  uStack_ec = 0;
  FUN_00b11358(pvVar1,&local_120,&local_130);
  uStack_e8 = *(undefined4 *)(param_7 + 1);
  local_f0 = (int)*param_7;
  uStack_ec = (undefined4)((ulong)*param_7 >> 0x20);
                    /* try { // try from 00b19988 to 00b19993 has its CatchHandler @ 00b199dc */
  FUN_0121c414(auStack_140,&local_f0);
                    /* try { // try from 00b19994 to 00b199a3 has its CatchHandler @ 00b199cc */
  FUN_00b18f24(pvVar1,param_5,auStack_140);
  FUN_0121c4d4(auStack_140);
  return;
}

