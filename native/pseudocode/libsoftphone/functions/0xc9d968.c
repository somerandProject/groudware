// rea decompile_all
// name: FUN_00c9d968
// address: 0xc9d968
// body: available
// range: 0xc9d968-0xc9db43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c9d968(undefined1 param_1 [16],undefined1 param_2 [16],long param_3,long param_4,
                 long *param_5,long param_6,int param_7)

{
  undefined2 *puVar1;
  short sVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  float fVar13;
  float fVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int iVar20;
  long lVar19;
  int iVar21;
  int iVar23;
  long lVar22;
  uint local_50;
  uint uStack_4c;
  byte local_48;
  char local_47;
  undefined1 *local_40;
  undefined4 local_38;
  
  if (param_7 == 0) {
    return;
  }
  uVar6 = (ulong)param_7;
  param_5[1] = param_5[1] + 1;
  if (param_7 - 1U < 3) {
    uVar9 = 0;
    uVar7 = uVar6;
  }
  else {
    uVar3 = (ulong)(param_7 - 1U) + 1;
    uVar8 = uVar3 & 0x1fffffffc;
    puVar10 = (undefined2 *)(param_6 + uVar6 * 2 + -2);
    lVar15 = 0;
    lVar16 = 0;
    uVar7 = uVar6 - uVar8;
    lVar17 = 0;
    lVar18 = 0;
    uVar9 = uVar8;
    do {
      puVar11 = puVar10 + -2;
      puVar1 = puVar10 + 1;
      uVar9 = uVar9 - 4;
      puVar12 = puVar10 + -1;
      iVar5 = (int)CONCAT62((int6)((ulong)param_3 >> 0x10),*puVar10);
      puVar10 = puVar10 + -4;
      iVar21 = (int)CONCAT62((int6)((ulong)param_4 >> 0x10),*puVar11);
      iVar20 = (int)(CONCAT26((short)((ulong)param_3 >> 0x30),CONCAT24(*puVar1,iVar5)) >> 0x20);
      iVar23 = (int)(CONCAT26((short)((ulong)param_4 >> 0x30),CONCAT24(*puVar12,iVar21)) >> 0x20);
      lVar19 = NEON_rev64(CONCAT44(iVar20 * iVar20,iVar5 * iVar5),4);
      lVar22 = NEON_rev64(CONCAT44(iVar23 * iVar23,iVar21 * iVar21),4);
      param_3 = lVar19 << 0x30;
      param_4 = lVar22 << 0x30;
      lVar15 = lVar15 + (param_3 >> 0x30);
      lVar16 = lVar16 + (short)((ulong)lVar19 >> 0x20);
      lVar17 = lVar17 + (param_4 >> 0x30);
      lVar18 = lVar18 + (short)((ulong)lVar22 >> 0x20);
    } while (uVar9 != 0);
    uVar9 = lVar17 + lVar15 + lVar18 + lVar16;
    if (uVar3 == uVar8) goto LAB_00c9da48;
  }
  do {
    sVar2 = *(short *)(param_6 + uVar7 * 2);
    uVar7 = uVar7 - 1;
    uVar9 = uVar9 + (long)(short)(sVar2 * sVar2);
  } while ((int)uVar7 != 0);
LAB_00c9da48:
  uVar3 = 0;
  if (uVar6 != 0) {
    uVar3 = uVar9 / uVar6;
  }
  fVar13 = log10f(SQRT((float)uVar3));
  fVar13 = fVar13 * 20.0;
  if (fVar13 < -40.0) {
    *param_5 = *param_5 + 1;
  }
  uStack_4c = (uint)fVar13 >> 0x17 & 0xff;
  local_50 = (uint)fVar13 & 0x7fffff;
  local_48 = (byte)((uint)fVar13 >> 0x1f);
  if (uStack_4c == 0xff) {
    bVar4 = true;
    local_38 = 1;
    local_40 = (undefined1 *)&local_50;
    iVar5 = FUN_0109c3a4(&local_40);
    local_47 = iVar5 < 0 || local_50 != 0;
    if (uStack_4c == 0xff) {
      local_38 = 1;
      local_40 = (undefined1 *)&local_50;
      iVar5 = FUN_0109c3a4(&local_40);
      if (-1 < iVar5) {
        bVar4 = local_50 != 0;
      }
    }
  }
  else {
    bVar4 = true;
    local_47 = '\0';
  }
  fVar14 = *(float *)(param_5 + 2);
  if (!(bool)(bVar4 & local_47 == '\0')) {
    fVar14 = 0.0;
    fVar13 = *(float *)(param_5 + 2);
  }
  *(float *)(param_5 + 2) = fVar13 + fVar14;
  return;
}

