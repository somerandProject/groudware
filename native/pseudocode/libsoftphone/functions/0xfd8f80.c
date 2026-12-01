// rea decompile_all
// name: FUN_00fd8f80
// address: 0xfd8f80
// body: available
// range: 0xfd8f80-0xfd90df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00fd8f80(long *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  
  lVar8 = *param_1;
  uVar2 = *(undefined4 *)((long)param_1 + 0x84);
  if (param_1[9] == 0) {
    lVar6 = *(long *)(lVar8 + 0x140);
    *(undefined4 *)(lVar8 + 0x44) = uVar2;
    if (lVar6 == 0) {
      return uVar2;
    }
    if ((*(ushort *)(lVar6 + 8) & 0x2460) == 0) {
      *(undefined2 *)(lVar6 + 8) = 1;
      return uVar2;
    }
    FUN_00fdb73c();
    return uVar2;
  }
  uVar4 = *(undefined1 *)(lVar8 + 0x51);
  if (DAT_0146b9d0 != (code *)0x0) {
    (*DAT_0146b9d0)();
  }
  puVar5 = *(undefined8 **)(lVar8 + 0x140);
  if (puVar5 == (undefined8 *)0x0) {
    if (*(char *)(lVar8 + 0x51) != '\0') {
LAB_00fd9004:
      *(undefined8 *)(lVar8 + 0x140) = 0;
      goto LAB_00fd9008;
    }
    if (*(char *)(lVar8 + 0x152) == '\0') {
LAB_00fd90a8:
      puVar5 = (undefined8 *)FUN_00fafe64(0x38);
      if (puVar5 == (undefined8 *)0x0) {
        *(undefined1 *)(lVar8 + 0x51) = 1;
        goto LAB_00fd9004;
      }
    }
    else {
      if (*(ushort *)(lVar8 + 0x150) < 0x38) {
        piVar7 = (int *)(lVar8 + 0x160);
LAB_00fd909c:
        *piVar7 = *piVar7 + 1;
        goto LAB_00fd90a8;
      }
      puVar5 = *(undefined8 **)(lVar8 + 0x168);
      if (puVar5 == (undefined8 *)0x0) {
        piVar7 = (int *)(lVar8 + 0x164);
        goto LAB_00fd909c;
      }
      iVar3 = *(int *)(lVar8 + 0x154);
      iVar1 = iVar3 + 1;
      *(undefined8 *)(lVar8 + 0x168) = *puVar5;
      *(int *)(lVar8 + 0x154) = iVar1;
      *(int *)(lVar8 + 0x15c) = *(int *)(lVar8 + 0x15c) + 1;
      if (*(int *)(lVar8 + 0x158) <= iVar3) {
        *(int *)(lVar8 + 0x158) = iVar1;
      }
    }
    puVar5[3] = 0;
    puVar5[2] = 0;
    puVar5[5] = 0;
    puVar5[4] = 0;
    puVar5[1] = 0;
    *puVar5 = 0;
    *(undefined2 *)(puVar5 + 1) = 1;
    puVar5[5] = lVar8;
    puVar5[6] = 0;
    *(undefined8 **)(lVar8 + 0x140) = puVar5;
  }
  FUN_00fb8048(puVar5,param_1[9],0xffffffff,1,0xffffffffffffffff);
LAB_00fd9008:
  if (DAT_0146b9d8 != (code *)0x0) {
    (*DAT_0146b9d8)();
  }
  *(undefined1 *)(lVar8 + 0x51) = uVar4;
  *(undefined4 *)(lVar8 + 0x44) = uVar2;
  return uVar2;
}

