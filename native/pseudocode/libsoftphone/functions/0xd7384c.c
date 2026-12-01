// rea decompile_all
// name: FUN_00d7384c
// address: 0xd7384c
// body: available
// range: 0xd7384c-0xd73a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7384c(long param_1,int param_2,undefined8 *param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined2 *puVar17;
  uint uVar18;
  void *__s;
  
  iVar9 = *(int *)(param_1 + 0x20);
  if (iVar9 == param_2) goto LAB_00d73970;
  iVar6 = *(int *)(param_1 + 0x28);
  iVar7 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c);
  iVar11 = iVar6;
  if (iVar7 <= iVar6) {
    iVar11 = iVar7;
  }
  uVar15 = 0;
  if (iVar9 != 0) {
    uVar15 = (iVar11 * param_2) / iVar9;
  }
  iVar9 = 0x4000;
  if (16000 < param_2) {
    iVar9 = 0x10000;
  }
  iVar11 = 0x2000;
  if (8000 < param_2) {
    iVar11 = iVar9;
  }
  pvVar8 = operator_new__((ulong)(uint)(iVar11 << 1));
  *(int *)(param_1 + 0x28) = iVar11;
  __s = *(void **)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(void **)(param_1 + 0x30) = pvVar8;
  *(int *)(param_1 + 0x38) = iVar11 + -1;
  if (iVar6 != 0) {
    memset(__s,0,(long)iVar6 << 1);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  *(int *)(param_1 + 0x20) = param_2;
  if (uVar15 == 0) goto LAB_00d73970;
  uVar5 = *(uint *)(param_1 + 0x38);
  lVar12 = *(long *)(param_1 + 0x30);
  uVar16 = *(uint *)(param_1 + 0x40);
  if (uVar15 == 1) {
    uVar13 = 1;
    uVar14 = uVar16;
LAB_00d73958:
    do {
      uVar15 = uVar5 & uVar14;
      uVar14 = uVar14 + 1;
      uVar13 = uVar13 - 1;
      *(undefined2 *)(lVar12 + (long)(int)uVar15 * 2) = 0;
    } while (uVar13 != 0);
  }
  else {
    uVar3 = uVar15 & 0xfffffffe;
    uVar13 = uVar15 & 1;
    uVar14 = uVar16 + uVar3;
    uVar18 = uVar3;
    do {
      uVar2 = uVar16 + 1;
      uVar4 = uVar5 & uVar16;
      uVar18 = uVar18 - 2;
      uVar16 = uVar16 + 2;
      *(undefined2 *)(lVar12 + (long)(int)uVar4 * 2) = 0;
      *(undefined2 *)(lVar12 + (long)(int)(uVar5 & uVar2) * 2) = 0;
    } while (uVar18 != 0);
    if (uVar15 != uVar3) goto LAB_00d73958;
  }
  *(uint *)(param_1 + 0x40) = uVar14;
LAB_00d73970:
  uVar10 = (ulong)*(uint *)(param_3 + 1);
  if (*(uint *)(param_3 + 1) != 0) {
    uVar16 = *(uint *)(param_1 + 0x38);
    lVar12 = *(long *)(param_1 + 0x30);
    uVar15 = *(uint *)(param_1 + 0x40);
    puVar17 = (undefined2 *)*param_3;
    do {
      uVar5 = uVar16 & uVar15;
      uVar15 = uVar15 + 1;
      uVar10 = uVar10 - 1;
      *(undefined2 *)(lVar12 + (long)(int)uVar5 * 2) = *puVar17;
      puVar17 = puVar17 + 1;
    } while (uVar10 != 0);
    *(uint *)(param_1 + 0x40) = uVar15;
  }
  bVar1 = false;
  if (*(char *)(param_1 + 0x60) != '\0') {
    iVar11 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c);
    iVar9 = *(int *)(param_1 + 0x28);
    if (iVar11 <= *(int *)(param_1 + 0x28)) {
      iVar9 = iVar11;
    }
    iVar11 = 0x200;
    if (16000 < *(int *)(param_1 + 0x20)) {
      iVar11 = 0x800;
    }
    iVar6 = 0x100;
    if (8000 < *(int *)(param_1 + 0x20)) {
      iVar6 = iVar11;
    }
    bVar1 = iVar9 < iVar6;
  }
  *(bool *)(param_1 + 0x60) = bVar1;
  return;
}

