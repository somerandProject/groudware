// rea decompile_all
// name: FUN_00fc23ec
// address: 0xfc23ec
// body: available
// range: 0xfc23ec-0xfc25b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fc23ec(long param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  code *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  
  if (*(int *)(param_1 + 0x154) != 0) {
    return 5;
  }
  if ((*(char *)(param_1 + 0x153) != '\0') && (lVar9 = *(long *)(param_1 + 0x170), lVar9 != 0)) {
    if (DAT_0141bbd8 == 0) {
      pcVar6 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc60)();
      }
      iVar3 = (*DAT_0141bc18)(lVar9);
      DAT_0146b520 = DAT_0146b520 - iVar3;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(lVar9);
      if (DAT_0146b5c8 == 0) goto LAB_00fc24bc;
      lVar9 = DAT_0146b5c8;
      pcVar6 = DAT_0141bc70;
    }
    (*pcVar6)(lVar9);
  }
LAB_00fc24bc:
  param_3 = param_3 & 0xfffffff8;
  uVar1 = 0;
  if (8 < (int)param_3) {
    uVar1 = param_3;
  }
  uVar5 = 0;
  if (((int)param_4 < 1) || (uVar1 == 0)) {
LAB_00fc2584:
    bVar2 = false;
    *(short *)(param_1 + 0x150) = (short)uVar5;
    *(undefined8 *)(param_1 + 0x168) = 0;
    *(long *)(param_1 + 0x170) = param_1;
    *(long *)(param_1 + 0x178) = param_1;
    *(undefined1 *)(param_1 + 0x152) = 0;
  }
  else {
    param_4 = param_4 & ((int)param_4 >> 0x1f ^ 0xffffffffU);
    puVar4 = param_2;
    if (param_2 == (undefined8 *)0x0) {
      if (DAT_0146b9d0 != (code *)0x0) {
        (*DAT_0146b9d0)();
      }
      puVar4 = (undefined8 *)FUN_00fafe64((long)(int)(uVar1 * param_4));
      if (DAT_0146b9d8 != (code *)0x0) {
        (*DAT_0146b9d8)();
      }
      if (puVar4 == (undefined8 *)0x0) {
        uVar5 = uVar1;
        goto LAB_00fc2584;
      }
      iVar3 = (*DAT_0141bc18)(puVar4);
      param_4 = 0;
      if (param_3 != 0) {
        param_4 = iVar3 / (int)param_3;
      }
    }
    *(undefined8 *)(param_1 + 0x168) = 0;
    *(undefined8 **)(param_1 + 0x170) = puVar4;
    *(short *)(param_1 + 0x150) = (short)uVar1;
    if (0 < (int)param_4) {
      param_4 = param_4 + 1;
      puVar7 = (undefined8 *)0x0;
      puVar8 = puVar4;
      do {
        puVar4 = (undefined8 *)((long)puVar8 + (ulong)uVar1);
        param_4 = param_4 - 1;
        *puVar8 = puVar7;
        puVar7 = puVar8;
        puVar8 = puVar4;
      } while (1 < param_4);
      *(ulong *)(param_1 + 0x168) = (long)puVar4 - (ulong)uVar1;
    }
    bVar2 = param_2 == (undefined8 *)0x0;
    *(undefined8 **)(param_1 + 0x178) = puVar4;
    *(undefined1 *)(param_1 + 0x152) = 1;
  }
  *(bool *)(param_1 + 0x153) = bVar2;
  return 0;
}

