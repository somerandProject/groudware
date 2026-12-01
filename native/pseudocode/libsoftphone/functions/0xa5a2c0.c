// rea decompile_all
// name: FUN_00a5a2c0
// address: 0xa5a2c0
// body: available
// range: 0xa5a2c0-0xa5a407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5a2c0(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_70 [16];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 *local_50;
  undefined8 uStack_48;
  
  lVar5 = *param_2;
  uStack_48 = 2;
  local_50 = (undefined4 *)&DAT_00286a4e;
  iVar4 = FUN_006b734c(lVar5 + 0x38,&local_50);
  iVar2 = *(int *)(lVar5 + 0x40);
  lVar6 = *(long *)(lVar5 + 0x38);
  FUN_0121c350(auStack_70,*param_2,0,0x7fffffff);
  uStack_48._0_4_ = 1;
  local_50 = (undefined4 *)&DAT_0027266e;
                    /* try { // try from 00a5a334 to 00a5a33f has its CatchHandler @ 00a5a418 */
  FUN_0121d03c(auStack_70,&local_50);
  bVar3 = iVar4 != iVar2;
  local_60 = local_54;
  lVar5 = 0;
  if (bVar3) {
    lVar5 = lVar6 + (long)iVar4 * 0x28 + 0x10;
  }
  plVar1 = &DAT_0145a308;
  if (bVar3) {
    plVar1 = (long *)(lVar5 + 8);
  }
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&local_60,auStack_70);
  if ((int)param_2[0xb] != 0) {
    plVar1 = param_2 + 0xc;
  }
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*plVar1 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*plVar1;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,(int)plVar1[1]);
                    /* try { // try from 00a5a3b8 to 00a5a3c3 has its CatchHandler @ 00a5a408 */
  FUN_0121d03c(&local_60,&local_50);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,&local_60);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_70);
  return;
}

