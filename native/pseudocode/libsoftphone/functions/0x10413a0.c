// rea decompile_all
// name: FUN_010413a0
// address: 0x10413a0
// body: available
// range: 0x10413a0-0x1041553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010413a0(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *__s;
  code *pcVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  iVar3 = *(int *)((long)param_1 + 0x2c);
  uVar5 = iVar3 * 2;
  if (uVar5 < 0x101) {
    uVar5 = 0x100;
  }
  if (*(long *)*param_1 != 0) {
    (*DAT_0141bc70)();
    iVar3 = *(int *)((long)param_1 + 0x2c);
  }
  if ((iVar3 != 0) && (DAT_0146b9d0 != (code *)0x0)) {
    (*DAT_0146b9d0)();
  }
  __s = (void *)FUN_00fafe64((ulong)uVar5 << 3);
  if (__s != (void *)0x0) {
    memset(__s,0,(ulong)uVar5 << 3);
  }
  if ((*(int *)((long)param_1 + 0x2c) != 0) && (DAT_0146b9d8 != (code *)0x0)) {
    (*DAT_0146b9d8)();
  }
  if (*(long *)*param_1 != 0) {
    (*DAT_0141bc60)();
  }
  if (__s == (void *)0x0) {
    return;
  }
  uVar1 = *(uint *)((long)param_1 + 0x2c);
  if (uVar1 != 0) {
    uVar6 = 0;
    do {
      lVar9 = *(long *)(param_1[6] + uVar6 * 8);
      while (lVar9 != 0) {
        lVar8 = *(long *)(lVar9 + 0x18);
        uVar2 = 0;
        if (uVar5 != 0) {
          uVar2 = *(uint *)(lVar9 + 0x10) / uVar5;
        }
        lVar7 = (ulong)(*(uint *)(lVar9 + 0x10) - uVar2 * uVar5) * 8;
        *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)((long)__s + lVar7);
        *(long *)((long)__s + lVar7) = lVar9;
        lVar9 = lVar8;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar1);
  }
  lVar9 = param_1[6];
  if (lVar9 != 0) {
    if (DAT_0141bbd8 == 0) {
      pcVar4 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc60)();
      }
      iVar3 = (*DAT_0141bc18)(lVar9);
      DAT_0146b520 = DAT_0146b520 - iVar3;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(lVar9);
      if (DAT_0146b5c8 == 0) goto LAB_01041538;
      lVar9 = DAT_0146b5c8;
      pcVar4 = DAT_0141bc70;
    }
    (*pcVar4)(lVar9);
  }
LAB_01041538:
  param_1[6] = __s;
  *(uint *)((long)param_1 + 0x2c) = uVar5;
  return;
}

