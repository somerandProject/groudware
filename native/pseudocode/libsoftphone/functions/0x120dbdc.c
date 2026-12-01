// rea decompile_all
// name: FUN_0120dbdc
// address: 0x120dbdc
// body: available
// range: 0x120dbdc-0x120ddcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0120dbdc(long param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  undefined *local_70;
  undefined4 local_68;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  undefined4 *local_40;
  undefined8 local_38;
  
  local_40 = (undefined4 *)((long)&local_38 + 4);
  local_38 = 0;
  FUN_0121c688(*(long *)(param_1 + 0x120) + (long)*(int *)(param_1 + 0x128) * 0x10 + -0x10,&local_40
              );
  lVar5 = (long)*(int *)(param_1 + 0x128) + -1;
  *(int *)(param_1 + 0x128) = (int)lVar5;
  FUN_0121c4d4(*(long *)(param_1 + 0x120) + lVar5 * 0x10);
  puVar1 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    puVar1 = local_40;
  }
  uVar3 = (int)local_38 - 0xe;
  if (uVar3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      uVar8 = (uint)*(byte *)((long)puVar1 + uVar7 + 0xe);
      if ((uVar8 != 0x20 && 3 < uVar8 - 9) && (uVar8 == 0x20 || uVar8 - 9 != 4)) goto LAB_0120dc88;
      uVar7 = uVar7 + 1;
    } while (uVar3 != uVar7);
    uVar7 = (ulong)uVar3;
  }
LAB_0120dc88:
  lVar5 = (long)puVar1 + (long)(int)uVar7 + 0xe;
  uVar3 = uVar3 - (int)uVar7;
  if (uVar3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      if (*(char *)(lVar5 + uVar7) == ' ') goto LAB_0120dcbc;
      uVar7 = uVar7 + 1;
    } while (uVar3 != uVar7);
    uVar7 = (ulong)uVar3;
  }
LAB_0120dcbc:
  local_48 = (int)uVar7;
  uVar8 = uVar3;
  if (local_48 + 1 < (int)uVar3) {
    uVar8 = local_48 + 1;
  }
  local_50 = lVar5;
  if (uVar3 - uVar8 == 0) {
                    /* try { // try from 0120dd7c to 0120dd83 has its CatchHandler @ 0120ddd0 */
    plVar4 = (long *)FUN_0121152c(param_1 + 0x108,&local_50);
    if ((int)plVar4[1] != 0) {
      iVar2 = (int)plVar4[1] + -1;
      *(int *)(plVar4 + 1) = iVar2;
      FUN_0121c4d4(*plVar4 + (long)iVar2 * 0x10);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar5 = (long)(int)plVar4[1] + -1;
        *(int *)(plVar4 + 1) = (int)lVar5;
        FUN_0121c4d4(*plVar4 + lVar5 * 0x10);
      }
    }
  }
  else {
                    /* try { // try from 0120dcdc to 0120dce3 has its CatchHandler @ 0120ddd0 */
    plVar4 = (long *)FUN_0121152c(param_1 + 0x108,&local_50);
    if ((int)plVar4[1] != 0) {
      iVar2 = (int)plVar4[1] + -1;
      *(int *)(plVar4 + 1) = iVar2;
      FUN_0121c4d4(*plVar4 + (long)iVar2 * 0x10);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar6 = (long)(int)plVar4[1] + -1;
        *(int *)(plVar4 + 1) = (int)lVar6;
        FUN_0121c4d4(*plVar4 + lVar6 * 0x10);
      }
    }
    local_68 = 1;
    local_70 = &DAT_0027a833;
                    /* try { // try from 0120dd48 to 0120dd5f has its CatchHandler @ 0120ddcc */
    local_60 = lVar5 + (int)uVar8;
    local_58 = uVar3 - uVar8;
    FUN_0121bea4(plVar4,&local_60,&local_70,0x7fffffff,1);
  }
  FUN_0121c4d4(&local_40);
  return;
}

