// rea decompile_all
// name: FUN_00e0f0c8
// address: 0xe0f0c8
// body: available
// range: 0xe0f0c8-0xe0f33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e0f0c8(long param_1,long param_2,long param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar8 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar8 <= 0x80 - iVar6) {
    iVar2 = iVar8;
  }
  uVar4 = uVar3;
  if ((iVar2 == 0) &&
     (iVar8 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar8, iVar8 == 0x80)) {
    uVar4 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    iVar6 = uVar4 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x918) = "cancelCreateDialog";
  uVar3 = *(uint *)(param_1 + 0x4f8);
  *(uint *)(param_1 + 0x914) = uVar4 + 1;
  if (uVar3 == 0) {
    uVar10 = 0;
LAB_00e0f1a8:
    iVar8 = (int)uVar10;
    if (iVar8 < (int)uVar3) {
      puVar11 = *(undefined8 **)(*(long *)(param_1 + 0x4f0) + (long)iVar8 * 0x10 + 8);
      *puVar11 = 0;
      *(undefined4 *)((long)puVar11 + 100) = 1;
      FUN_0121cbc8(puVar11 + 0xd,param_3,0,0x7fffffff);
      FUN_0121cbc8(puVar11 + 0xf,param_3 + 0x10,0,0x7fffffff);
      FUN_0121cbc8(puVar11 + 0x11,param_3 + 0x20,0,0x7fffffff);
      *(undefined4 *)(puVar11 + 0x13) = *param_4;
      FUN_0121cbc8(puVar11 + 0x14,param_4 + 2,0,0x7fffffff);
      if (*(char *)(puVar11 + 0xc) == '\0') {
        return;
      }
      FUN_00e267a8(param_1,*(undefined8 *)(*(long *)(param_1 + 0x4f0) + (long)iVar8 * 0x10),
                   puVar11 + 0xd,puVar11 + 0x13);
      *(undefined4 *)((long)puVar11 + 100) = 2;
      return;
    }
  }
  else {
    uVar10 = 0;
    puVar11 = (undefined8 *)(*(long *)(param_1 + 0x4f0) + 8);
    do {
      if (*(long *)*puVar11 == param_2) goto LAB_00e0f1a8;
      uVar10 = uVar10 + 1;
      puVar11 = puVar11 + 2;
    } while (uVar3 != uVar10);
  }
  uVar3 = *(uint *)(param_1 + 0x4d8);
  if (uVar3 == 0) {
    uVar10 = 0;
LAB_00e0f28c:
    iVar8 = (int)uVar10;
    if (iVar8 < (int)uVar3) {
      lVar9 = (long)iVar8;
      **(undefined8 **)(*(long *)(param_1 + 0x4d0) + (long)iVar8 * 8) = 0;
      lVar12 = lVar9;
      do {
        lVar5 = *(long *)(param_1 + 0x4d0);
        pvVar7 = *(void **)(lVar5 + lVar12 * 8);
        if (pvVar7 != (void *)0x0) {
          FUN_00e37e44(pvVar7);
          operator_delete(pvVar7);
          lVar5 = *(long *)(param_1 + 0x4d0);
        }
        *(undefined8 *)(lVar5 + lVar12 * 8) = 0;
        bVar1 = lVar9 < lVar12;
        lVar12 = lVar12 + -1;
      } while (bVar1);
      local_60 = *(long *)(param_1 + 0x4d0) + lVar9 * 8;
      local_50 = *(long *)(param_1 + 0x4d0) + (lVar9 + 1) * 8;
      local_58 = *(int *)(param_1 + 0x4d8) - iVar8;
      local_48 = *(int *)(param_1 + 0x4d8) - (int)(lVar9 + 1);
      FUN_00e38294(&local_60,&local_50);
      *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + -1;
    }
  }
  else {
    uVar10 = 0;
    do {
      if (**(long **)(*(long *)(param_1 + 0x4d0) + uVar10 * 8) == param_2) goto LAB_00e0f28c;
      uVar10 = uVar10 + 1;
    } while (uVar3 != uVar10);
  }
  return;
}

