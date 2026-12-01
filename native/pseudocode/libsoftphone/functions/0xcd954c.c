// rea decompile_all
// name: FUN_00cd954c
// address: 0xcd954c
// body: available
// range: 0xcd954c-0xcd9763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cd954c(undefined8 param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined4 *puVar5;
  long *plVar6;
  undefined8 *local_58;
  long local_50;
  undefined4 *local_40;
  undefined4 local_38;
  
  FUN_00cd9108(&local_58,param_1,param_3);
  if (local_58 == (undefined8 *)0x0) {
    return 0;
  }
  if (local_50 == 0) {
    return 0;
  }
  plVar4 = (long *)*local_58;
  iVar1 = *(int *)((long)plVar4 + -4);
  if (iVar1 == 4) {
    if ((int)*plVar4 != 0x7473696c) {
      return 0;
    }
    if ((int)*plVar4 == 0x7473696c) {
LAB_00cd9618:
      uVar3 = 2;
LAB_00cd9668:
      *(undefined4 *)(param_2 + 0x20) = uVar3;
    }
  }
  else if (iVar1 == 5) {
    if ((int)*plVar4 != 0x72746e65 || *(char *)((long)plVar4 + 4) != 'y') {
      return 0;
    }
    if ((int)*plVar4 == 0x72746e65 && *(char *)((long)plVar4 + 4) == 'y') {
      uVar3 = 1;
      goto LAB_00cd9668;
    }
  }
  else {
    if ((iVar1 != 0xe) ||
       (*plVar4 != 0x656372756f736572 || *(long *)((long)plVar4 + 6) != 0x737473696c2d6563)) {
      return 0;
    }
    if (*plVar4 == 0x656372756f736572 && *(long *)((long)plVar4 + 6) == 0x737473696c2d6563)
    goto LAB_00cd9618;
  }
  FUN_00ce54fc(&local_40,local_58);
  lVar2 = FUN_008f6710(local_58 + 4,&local_40);
  puVar5 = *(undefined4 **)(lVar2 + 8);
  local_40 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_40 = puVar5;
  }
  local_38 = puVar5[-1];
  FUN_0121cc9c(param_2,&local_40);
  if (*(int *)(local_58 + 3) != 0) {
    plVar4 = *(long **)local_58[2];
    plVar6 = (long *)*plVar4;
    if ((*(int *)((long)plVar6 + -4) == 0xc) &&
       (*plVar6 == 0x2d79616c70736964 && (int)plVar6[1] == 0x656d616e)) goto LAB_00cd9720;
  }
  FUN_00ce54fc(&local_40,local_58);
  plVar4 = (long *)FUN_008f6710(local_58 + 4,&local_40);
LAB_00cd9720:
  puVar5 = (undefined4 *)plVar4[1];
  local_40 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_40 = puVar5;
  }
  local_38 = puVar5[-1];
  FUN_0121cc9c(param_2 + 0x10,&local_40);
  return 1;
}

