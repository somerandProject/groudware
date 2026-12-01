// rea decompile_all
// name: FUN_00cd9764
// address: 0xcd9764
// body: available
// range: 0xcd9764-0xcd991b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd9764(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 local_50 [2];
  long local_40;
  void *local_38;
  
  plVar1 = param_1 + 0x16;
  iVar2 = FUN_00abaa0c(plVar1,*param_2 + (long)(int)param_2[1] * 0x10 + -0x10);
  if ((iVar2 == (int)param_1[0x17]) ||
     (lVar6 = *(long *)(*plVar1 + (long)iVar2 * 0x10 + 8), lVar6 == 0)) {
    pvVar3 = operator_new(0x80);
                    /* try { // try from 00cd97ec to 00cd97f3 has its CatchHandler @ 00cd9938 */
    FUN_00cde994(pvVar3,param_2);
    local_50[0] = 0;
                    /* try { // try from 00cd980c to 00cd9817 has its CatchHandler @ 00cd9928 */
    local_38 = pvVar3;
    FUN_00cddb8c(plVar1,*param_2 + (long)(int)param_2[1] * 0x10 + -0x10,&local_38);
    FUN_00cddd84(&local_38);
                    /* try { // try from 00cd9834 to 00cd983b has its CatchHandler @ 00cd9920 */
    FUN_00cdde04(&local_40,param_1 + 0x1e,*param_2 + (long)(int)param_2[1] * 0x10 + -0x10);
    if (local_40 != 0) {
                    /* try { // try from 00cd9844 to 00cd984b has its CatchHandler @ 00cd991c */
      FUN_00cdbfb0(pvVar3);
      lVar6 = *param_1;
      if (lVar6 != 0) {
        lVar5 = *param_2;
        lVar7 = param_2[1];
        do {
          puVar4 = *(undefined8 **)(lVar6 + 0xe8);
          if (puVar4 != (undefined8 *)0x0) {
                    /* try { // try from 00cd9880 to 00cd9887 has its CatchHandler @ 00cd994c */
            (**(code **)*puVar4)(puVar4,lVar5 + (long)(int)lVar7 * 0x10 + -0x10);
          }
          lVar6 = *(long *)(lVar6 + 0x220);
        } while (lVar6 != 0);
      }
    }
    FUN_00cdc2ec(&local_40);
    FUN_00cddd84(local_50);
  }
  else {
    iVar2 = *(int *)(lVar6 + 0x78);
    if (iVar2 == *(int *)(lVar6 + 0x7c)) {
      FUN_00ce29dc(lVar6 + 0x70,(long)iVar2,0,param_2,1);
    }
    else {
      FUN_006abc64(*(long *)(lVar6 + 0x70) + (long)iVar2 * 0x10,param_2);
      *(int *)(lVar6 + 0x78) = *(int *)(lVar6 + 0x78) + 1;
    }
  }
  lVar7 = *param_2;
  FUN_00cd930c(local_50,param_1,param_2);
  for (lVar6 = *param_1; lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x220)) {
    puVar4 = *(undefined8 **)(lVar6 + 0x88);
    if (puVar4 != (undefined8 *)0x0) {
                    /* try { // try from 00cd98ec to 00cd98f7 has its CatchHandler @ 00cd9968 */
      (**(code **)*puVar4)(puVar4,lVar7,local_50);
    }
  }
  FUN_0121c4d4(local_50);
  return;
}

