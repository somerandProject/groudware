// rea decompile_all
// name: FUN_009465c4
// address: 0x9465c4
// body: available
// range: 0x9465c4-0x9467af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009465c4(undefined8 param_1,long param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  short *psVar6;
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined8 local_48;
  
  if (((*(char *)(param_2 + 0x50) == '\0') || (*(int *)(param_2 + 0x70) == 0)) ||
     ((psVar6 = *(short **)(param_2 + 0x68), (char)*psVar6 != '2' &&
      ((*(int *)(param_2 + 0x70) != 3 || (*psVar6 != 0x3033 || (char)psVar6[1] != '4')))))) {
    FUN_00942660(param_1,param_2);
    local_50 = (char *)((long)&local_48 + 4);
    local_48 = 0;
                    /* try { // try from 00946734 to 00946743 has its CatchHandler @ 009467b0 */
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_50,0);
    FUN_0121c4d4(&local_50);
    return;
  }
  plVar5 = (long *)FUN_00b63c1c(param_2);
  local_48 = CONCAT44(local_48._4_4_,9);
  local_50 = "_identity";
  iVar4 = FUN_0070c664(plVar5,&local_50);
  piVar1 = &DAT_0148bbe8;
  if (iVar4 != (int)plVar5[1]) {
    piVar1 = (int *)(*plVar5 + (long)iVar4 * 0x28 + 0x10);
  }
  plVar5 = (long *)(piVar1 + 2);
  if (*piVar1 != 3) {
    plVar5 = &DAT_0148bc00;
  }
  local_58 = 2;
  local_60 = &DAT_00286a4e;
  iVar4 = FUN_0070c664(plVar5,&local_60);
  piVar1 = &DAT_0148bbe8;
  if (iVar4 != (int)plVar5[1]) {
    piVar1 = (int *)(*plVar5 + (long)iVar4 * 0x28 + 0x10);
  }
  piVar2 = piVar1 + 2;
  if (*piVar1 != 1) {
    piVar2 = (int *)&DAT_0148bc10;
  }
  if ((*(char *)(param_2 + 0x50) != '\0') && (*(int *)(param_2 + 0x70) != 0)) {
    psVar6 = *(short **)(param_2 + 0x68);
    if ((char)*psVar6 == '2') {
      bVar3 = true;
      goto LAB_00946784;
    }
    if (*(int *)(param_2 + 0x70) == 3) {
      bVar3 = *psVar6 == 0x3033 && (char)psVar6[1] == '4';
      goto LAB_00946784;
    }
  }
  bVar3 = false;
LAB_00946784:
  (**(code **)**(undefined8 **)(param_3 + 0x28))
            (*(undefined8 **)(param_3 + 0x28),param_1,piVar2,bVar3);
  return;
}

