// rea decompile_all
// name: FUN_008f73d0
// address: 0x8f73d0
// body: available
// range: 0x8f73d0-0x8f7583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f73d0(long *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  undefined1 *puVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  long *local_38;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    FUN_008f7144(*param_1 + (long)(int)param_2 * 0x20,param_4);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    FUN_008f7144(auStack_50,param_4);
    lVar6 = *param_1 + (long)(int)param_1[1] * 0x20;
                    /* try { // try from 008f7438 to 008f743b has its CatchHandler @ 008f7590 */
    FUN_008f7144(lVar6,lVar6 + -0x20);
    lVar6 = param_1[1];
    iVar5 = (int)lVar6 + 1;
    *(int *)(param_1 + 1) = iVar5;
    if (2 < (int)(iVar5 - param_2)) {
      lVar1 = (long)(int)param_2 + 1;
      iVar2 = (int)lVar6 + ~param_2;
      iVar5 = iVar5 - (int)lVar1;
      if (iVar5 <= iVar2) {
        iVar2 = iVar5;
      }
                    /* try { // try from 008f747c to 008f747f has its CatchHandler @ 008f758c */
      FUN_008f75a4(*param_1 + lVar1 * 0x20,*param_1 + (long)(int)param_2 * 0x20,iVar2);
    }
    lVar6 = *param_1;
    puVar3 = (undefined1 *)(lVar6 + (long)(int)param_2 * 0x20);
    if (auStack_50 != puVar3) {
                    /* try { // try from 008f749c to 008f74ab has its CatchHandler @ 008f7590 */
      FUN_0121cbc8(puVar3,auStack_50,0,0x7fffffff);
      plVar4 = local_38;
      if (local_38 != (long *)0x0) {
        FUN_013a0a00(1,local_38 + 1);
      }
      lVar6 = lVar6 + (long)(int)param_2 * 0x20;
      plVar7 = *(long **)(lVar6 + 0x18);
      *(undefined8 *)(lVar6 + 0x10) = local_40;
      *(long **)(lVar6 + 0x18) = plVar4;
      if ((plVar7 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar5 == 1)) {
                    /* try { // try from 008f74ec to 008f74f3 has its CatchHandler @ 008f7584 */
        (**(code **)(*plVar7 + 0x10))(plVar7);
        iVar5 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
        if (iVar5 == 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
    }
    if ((local_38 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,local_38 + 1), iVar5 == 1)) {
                    /* try { // try from 008f753c to 008f7543 has its CatchHandler @ 008f7588 */
      (**(code **)(*local_38 + 0x10))(local_38);
      iVar5 = FUN_013a0a00(0xffffffff,(long)local_38 + 0xc);
      if (iVar5 == 1) {
        (**(code **)(*local_38 + 8))(local_38);
      }
    }
    FUN_0121c4d4(auStack_50);
  }
  return;
}

