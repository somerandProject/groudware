// rea decompile_all
// name: FUN_00a595fc
// address: 0xa595fc
// body: available
// range: 0xa595fc-0xa5977f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a595fc(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_118 [16];
  undefined4 *local_108;
  undefined4 local_100 [4];
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [48];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  int local_58 [2];
  undefined1 auStack_50 [16];
  
  FUN_0121c350(param_1,param_3,0,0x7fffffff);
                    /* try { // try from 00a59630 to 00a59643 has its CatchHandler @ 00a597b8 */
  FUN_0121c350(auStack_68,param_1,0,0x7fffffff);
                    /* try { // try from 00a59644 to 00a5964f has its CatchHandler @ 00a597a8 */
  FUN_010832b0(local_58,auStack_68);
  FUN_0121c4d4(auStack_68);
  lVar2 = DAT_014693a0;
  if (local_58[0] == 1) {
                    /* try { // try from 00a59670 to 00a5968f has its CatchHandler @ 00a59798 */
    uVar1 = FUN_00baeebc(DAT_014693a0);
    FUN_00b7773c(&local_108,lVar2 + 0x140,param_3,uVar1);
    FUN_0121cd54(param_1,auStack_f0,0,0x7fffffff);
    FUN_0121c4d4(auStack_78);
    FUN_0121c4d4(auStack_88);
    FUN_0122c6f4(auStack_b8);
    FUN_006772d4(auStack_c8);
    FUN_0121c4d4(auStack_d8);
    FUN_0121c4d4(auStack_f0);
    FUN_0121c4d4(local_100);
    local_108 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_108 = (undefined4 *)*param_2;
    }
    local_100[0] = *(undefined4 *)(param_2 + 1);
    uVar1 = *(undefined8 *)(DAT_014693a0 + 0x7e0);
                    /* try { // try from 00a59708 to 00a59713 has its CatchHandler @ 00a59794 */
    FUN_0121c414(auStack_118,&local_108);
                    /* try { // try from 00a59714 to 00a5971f has its CatchHandler @ 00a59784 */
    lVar2 = FUN_00adeca4(uVar1,auStack_118);
    FUN_0121c4d4(auStack_118);
    if (lVar2 != 0) {
                    /* try { // try from 00a59730 to 00a5973f has its CatchHandler @ 00a59780 */
      FUN_009fd36c(&local_108,lVar2,param_1);
      FUN_0121cd54(param_1,&local_108,0,0x7fffffff);
      FUN_0121c4d4(&local_108);
    }
  }
  FUN_0121c4d4(auStack_50);
  return;
}

