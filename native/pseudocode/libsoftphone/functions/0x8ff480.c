// rea decompile_all
// name: FUN_008ff480
// address: 0x8ff480
// body: available
// range: 0x8ff480-0x8ff61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008ff480(int *param_1,int *param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long *plVar4;
  int *piVar5;
  int *piVar6;
  undefined *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  param_1[4] = 0;
  param_1[5] = 0;
  plVar4 = (long *)(param_1 + 2);
  *plVar4 = 0;
  iVar3 = *param_2;
  *param_1 = 0;
  plVar1 = (long *)(param_2 + 2);
  if (iVar3 != 3) {
    plVar1 = &DAT_0148bc00;
  }
  local_58 = 5;
  local_60 = "count";
                    /* try { // try from 008ff4e0 to 008ff4eb has its CatchHandler @ 008ff624 */
  iVar3 = FUN_008ffcf4(plVar1,&local_60);
  piVar5 = &DAT_0148bbe8;
  if (iVar3 != (int)plVar1[1]) {
    piVar5 = (int *)(*plVar1 + (long)iVar3 * 0x28 + 0x10);
  }
  local_70 = &DAT_00286ac7;
  iVar3 = piVar5[2];
  if (*piVar5 != 5) {
    iVar3 = 0;
  }
  plVar1 = (long *)(param_2 + 2);
  if (*param_2 != 3) {
    plVar1 = &DAT_0148bc00;
  }
  local_68 = 3;
  *param_1 = iVar3;
                    /* try { // try from 008ff548 to 008ff553 has its CatchHandler @ 008ff620 */
  iVar3 = FUN_008ffcf4(plVar1,&local_70);
  piVar5 = &DAT_0148bbe8;
  if (iVar3 != (int)plVar1[1]) {
    piVar5 = (int *)(*plVar1 + (long)iVar3 * 0x28 + 0x10);
  }
  piVar6 = piVar5 + 2;
  if (*piVar5 != 2) {
    piVar6 = (int *)&DAT_0148bbd8;
  }
  if (piVar6[2] != 0) {
    piVar5 = *(int **)piVar6;
    piVar6 = piVar5 + (long)piVar6[2] * 6;
    do {
      iVar3 = param_1[4];
      piVar2 = piVar5 + 2;
      if (*piVar5 != 1) {
        piVar2 = (int *)&DAT_0148bc10;
      }
      if (iVar3 == param_1[5]) {
                    /* try { // try from 008ff5a4 to 008ff5f3 has its CatchHandler @ 008ff628 */
        FUN_008b2610(plVar4,(long)iVar3,0,piVar2,1);
      }
      else {
        FUN_0121c350(*plVar4 + (long)iVar3 * 0x10,piVar2,0,0x7fffffff);
        param_1[4] = param_1[4] + 1;
      }
      piVar5 = piVar5 + 6;
    } while (piVar5 != piVar6);
  }
  return;
}

