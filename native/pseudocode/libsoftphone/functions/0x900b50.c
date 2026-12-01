// rea decompile_all
// name: FUN_00900b50
// address: 0x900b50
// body: available
// range: 0x900b50-0x900c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00900b50(undefined4 *param_1,long param_2,undefined8 *param_3)

{
  undefined4 *__s2;
  undefined4 *__s2_00;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_3;
  }
  __s2_00 = &DAT_002bc31a;
  if ((undefined4 *)param_3[2] != (undefined4 *)0x0) {
    __s2_00 = (undefined4 *)param_3[2];
  }
  if (*(int *)(param_2 + 0x40) == 0) {
LAB_00900c70:
    uVar6 = 1;
    *(undefined4 *)((long)param_1 + 3) = 0;
    *param_1 = 0;
  }
  else {
    iVar7 = 0;
    iVar2 = *(int *)(param_3 + 1);
    iVar3 = *(int *)(param_3 + 3);
    bVar4 = false;
    puVar10 = *(undefined8 **)(param_2 + 0x38) + (long)*(int *)(param_2 + 0x40) * 7;
    puVar9 = *(undefined8 **)(param_2 + 0x38);
    do {
      while( true ) {
        puVar8 = puVar9 + 7;
        puVar1 = &DAT_002bc31a;
        if ((undefined4 *)*puVar9 != (undefined4 *)0x0) {
          puVar1 = (undefined4 *)*puVar9;
        }
        if ((*(int *)(puVar9 + 1) == iVar2) &&
           ((iVar2 == 0 || (iVar5 = memcmp(puVar1,__s2,(long)iVar2), iVar5 == 0)))) break;
LAB_00900bc4:
        puVar9 = puVar8;
        if (puVar8 == puVar10) {
          if (!bVar4) goto LAB_00900c70;
          goto LAB_00900c54;
        }
      }
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)puVar9[2] != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar9[2];
      }
      if ((*(int *)(puVar9 + 3) != iVar3) ||
         ((iVar3 != 0 && (iVar5 = memcmp(puVar1,__s2_00,(long)iVar3), iVar5 != 0))))
      goto LAB_00900bc4;
      iVar7 = *(int *)(puVar9 + 4) + iVar7;
      bVar4 = true;
      puVar9 = puVar8;
    } while (puVar8 != puVar10);
LAB_00900c54:
    *param_1 = 0;
    *(undefined4 *)((long)param_1 + 3) = 0;
    uVar6 = 0;
    *(int *)((ulong)((long)param_1 + 3) & 0xfffffffffffffffc) = iVar7;
  }
  *(undefined1 *)((long)param_1 + 7) = uVar6;
  return;
}

