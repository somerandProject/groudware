// rea decompile_all
// name: FUN_00b83a24
// address: 0xb83a24
// body: available
// range: 0xb83a24-0xb83bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b83a24(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined4 *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined1 auStack_120 [8];
  int local_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined **local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58;
  
  lVar2 = FUN_00bb87a4();
  local_130 = *(undefined8 *)(lVar2 + 8);
  local_128 = *(undefined4 *)(lVar2 + 0x10);
  local_68 = 0;
  uStack_60 = 0;
  local_70 = &PTR_LAB_013cf848;
                    /* try { // try from 00b83a80 to 00b83a8b has its CatchHandler @ 00b83be8 */
  FUN_00b83c30(&local_68,&local_130);
  local_58 = *(undefined1 *)(lVar2 + 0x18);
  local_140 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_140 = (undefined4 *)*param_3;
  }
  local_138 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 00b83ab4 to 00b83abf has its CatchHandler @ 00b83bcc */
  FUN_006e83b0(&local_130,&local_140);
  uStack_148 = param_2[1];
  local_150 = *param_2;
                    /* try { // try from 00b83ac8 to 00b83adb has its CatchHandler @ 00b83bbc */
  iVar1 = FUN_00974898(&local_70,&local_130,&local_150,0);
  if ((iVar1 == 0) || (local_118 == 0)) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = (undefined1 *)((long)param_1 + 0xc);
    FUN_0121c688(param_1,param_3);
  }
  else {
                    /* try { // try from 00b83af0 to 00b83aff has its CatchHandler @ 00b83bb8 */
    FUN_0121c350(param_1,auStack_120,0,0x7fffffff);
  }
  FUN_006b7208(auStack_80);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(&local_130);
  local_70 = &PTR_LAB_013cf848;
  FUN_009740b0(&local_68);
  return;
}

