// rea decompile_all
// name: FUN_009fd36c
// address: 0x9fd36c
// body: available
// range: 0x9fd36c-0x9fd48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009fd36c(undefined8 param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  char *local_100;
  undefined4 local_f8 [4];
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined **local_60;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [16];
  
  local_100 = "rewriting";
  local_f8[0] = 9;
  uVar1 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_100,0xffffffff);
  if (-1 < (int)uVar1) {
    lVar3 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar1 * 8);
    if (lVar3 != 0) goto LAB_009fd3c8;
  }
  lVar3 = FUN_0122c33c();
LAB_009fd3c8:
  FUN_00b767c8(&local_60,1);
                    /* try { // try from 009fd3d4 to 009fd3df has its CatchHandler @ 009fd4a0 */
  FUN_00b767e4(&local_60,lVar3);
                    /* try { // try from 009fd3ec to 009fd407 has its CatchHandler @ 009fd4a4 */
  uVar2 = FUN_00baeebc(DAT_014693a0);
  FUN_00b7773c(&local_100,&local_60,param_3,uVar2);
                    /* try { // try from 009fd40c to 009fd41f has its CatchHandler @ 009fd490 */
  FUN_0121c350(param_1,auStack_e8,0,0x7fffffff);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(auStack_80);
  FUN_0122c6f4(auStack_b0);
  FUN_006772d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(local_f8);
  local_60 = &PTR_LAB_013af890;
  FUN_006a1a48(auStack_40);
  FUN_006a1a48(auStack_58);
  return;
}

