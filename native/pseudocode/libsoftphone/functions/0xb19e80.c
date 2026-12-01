// rea decompile_all
// name: FUN_00b19e80
// address: 0xb19e80
// body: available
// range: 0xb19e80-0xb19fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b19e80(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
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
  local_60 = "PUSH-TEST-OK";
  local_58 = 0xc;
                    /* try { // try from 00b19ecc to 00b19ed3 has its CatchHandler @ 00b19fe4 */
  FUN_00b18608(pvVar1,&local_60);
  uStack_78 = param_2[1];
  local_80 = *param_2;
  *param_1 = pvVar1;
  local_68 = 8;
  local_70 = "Selector";
                    /* try { // try from 00b19ef4 to 00b19f03 has its CatchHandler @ 00b19fe0 */
  FUN_00b11358(pvVar1,&local_70,&local_80);
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  local_88 = 6;
  local_90 = "PushId";
                    /* try { // try from 00b19f20 to 00b19f2f has its CatchHandler @ 00b19fdc */
  FUN_00b11358(pvVar1,&local_90,&local_a0);
  local_a8 = 8;
  local_b0 = "Platform";
                    /* try { // try from 00b19f44 to 00b19f7b has its CatchHandler @ 00b19ff8 */
  thunk_FUN_00c6fdf0(&local_50);
  local_b8 = local_48;
  local_48 = 0;
  local_c0 = local_50;
  local_50 = &DAT_002bc31a;
  FUN_00b11358(pvVar1,&local_b0,&local_c0);
  local_50 = (undefined4 *)*param_5;
  local_48 = *(undefined4 *)(param_5 + 1);
                    /* try { // try from 00b19f8c to 00b19f97 has its CatchHandler @ 00b19fd8 */
  FUN_0121c414(auStack_d0,&local_50);
                    /* try { // try from 00b19f98 to 00b19fa7 has its CatchHandler @ 00b19fc8 */
  FUN_00b18f24(pvVar1,param_4,auStack_d0);
  FUN_0121c4d4(auStack_d0);
  return;
}

