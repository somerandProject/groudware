// rea decompile_all
// name: FUN_00b1a01c
// address: 0xb1a01c
// body: available
// range: 0xb1a01c-0xb1a163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b1a01c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  void *pvVar1;
  undefined1 auStack_d0 [16];
  undefined4 *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  pvVar1 = operator_new(0x60);
  local_60 = "ABOUT-TO-WANT-INCOMING-CALL";
  local_58 = 0x1b;
                    /* try { // try from 00b1a068 to 00b1a06f has its CatchHandler @ 00b1a180 */
  FUN_00b18608(pvVar1,&local_60);
  uStack_78 = param_2[1];
  local_80 = *param_2;
  *param_1 = pvVar1;
  local_68 = 8;
  local_70 = "Selector";
                    /* try { // try from 00b1a090 to 00b1a09f has its CatchHandler @ 00b1a17c */
  FUN_00b11358(pvVar1,&local_70,&local_80);
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  local_88 = 7;
  local_90 = "Call-Id";
                    /* try { // try from 00b1a0bc to 00b1a0cb has its CatchHandler @ 00b1a178 */
  FUN_00b11358(pvVar1,&local_90,&local_a0);
  local_a8 = 8;
  local_b0 = "Platform";
                    /* try { // try from 00b1a0e0 to 00b1a117 has its CatchHandler @ 00b1a194 */
  thunk_FUN_00c6fdf0(&local_50);
  local_b8 = local_48;
  local_48 = 0;
  local_c0 = local_50;
  local_50 = &DAT_002bc31a;
  FUN_00b11358(pvVar1,&local_b0,&local_c0);
  local_50 = (undefined4 *)*param_5;
  local_48 = *(undefined4 *)(param_5 + 1);
                    /* try { // try from 00b1a128 to 00b1a133 has its CatchHandler @ 00b1a174 */
  FUN_0121c414(auStack_d0,&local_50);
                    /* try { // try from 00b1a134 to 00b1a143 has its CatchHandler @ 00b1a164 */
  FUN_00b18f24(pvVar1,param_4,auStack_d0);
  FUN_0121c4d4(auStack_d0);
  return;
}

