// rea decompile_all
// name: FUN_00edea58
// address: 0xedea58
// body: available
// range: 0xedea58-0xedec2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edea58(undefined4 *param_1,ulong param_2,ulong param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  void *__src;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  undefined4 auStack_220 [128];
  
  uVar5 = (uint)param_2;
  iVar6 = (int)param_3;
  uVar4 = iVar6 * uVar5;
  lVar13 = -((ulong)uVar4 * 4 + 0xf & 0x7fffffff0);
  __src = (void *)((long)auStack_220 + lVar13 + 0x200);
  if (param_4 == 0) {
    if ((0 < iVar6) && (0 < (int)uVar5)) {
      lVar15 = 0;
      uVar14 = 0;
      uVar17 = -(param_3 >> 0x1f & 1) & 0xfffffffc00000000 | (param_3 & 0xffffffff) << 2;
      puVar7 = (undefined4 *)((long)auStack_220 + lVar13 + 0x204);
      uVar16 = param_2 & 0xfffffffe;
      puVar9 = param_1;
      do {
        if (uVar5 < 2) {
          uVar12 = 0;
LAB_00edebd4:
          puVar8 = param_1 + uVar14 + (long)iVar6 * uVar12;
          lVar13 = (param_2 & 0xffffffff) - uVar12;
          puVar10 = (undefined4 *)((long)__src + (uVar12 + lVar15) * 4);
          do {
            uVar1 = *puVar8;
            lVar13 = lVar13 + -1;
            puVar8 = (undefined4 *)((long)puVar8 + uVar17);
            *puVar10 = uVar1;
            puVar10 = puVar10 + 1;
          } while (lVar13 != 0);
        }
        else {
          puVar8 = puVar7;
          uVar12 = uVar16;
          puVar10 = puVar9;
          do {
            uVar1 = *puVar10;
            uVar2 = *(undefined4 *)((long)puVar10 + uVar17);
            puVar10 = (undefined4 *)
                      ((long)puVar10 +
                      (-(param_3 >> 0x1f & 1) & 0xfffffff800000000 | (param_3 & 0xffffffff) << 3));
            uVar12 = uVar12 - 2;
            puVar8[-1] = uVar1;
            *puVar8 = uVar2;
            puVar8 = puVar8 + 2;
          } while (uVar12 != 0);
          uVar12 = uVar16;
          if (uVar16 != (param_2 & 0xffffffff)) goto LAB_00edebd4;
        }
        uVar14 = uVar14 + 1;
        puVar9 = puVar9 + 1;
        puVar7 = (undefined4 *)
                 ((long)puVar7 +
                 (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2));
        lVar15 = lVar15 + (int)uVar5;
      } while (uVar14 != (param_3 & 0xffffffff));
    }
  }
  else if ((0 < iVar6) && (0 < (int)uVar5)) {
    lVar15 = (long)iVar6;
    uVar14 = 0;
    uVar16 = param_2 & 0xfffffffe;
    puVar7 = param_1;
    do {
      iVar3 = *(int *)(&DAT_002da9d4 + uVar14 * 4 + (long)iVar6 * 4);
      if (uVar5 < 2) {
        uVar17 = 0;
LAB_00edeb18:
        puVar9 = param_1 + uVar14 + lVar15 * uVar17;
        lVar11 = (param_2 & 0xffffffff) - uVar17;
        puVar8 = (undefined4 *)((long)__src + (uVar17 + (long)iVar3 * (long)(int)uVar5) * 4);
        do {
          uVar1 = *puVar9;
          lVar11 = lVar11 + -1;
          puVar9 = puVar9 + lVar15;
          *puVar8 = uVar1;
          puVar8 = puVar8 + 1;
        } while (lVar11 != 0);
      }
      else {
        puVar9 = (undefined4 *)
                 ((long)auStack_220 + (long)iVar3 * (long)(int)uVar5 * 4 + lVar13 + 0x204);
        uVar17 = uVar16;
        puVar8 = puVar7;
        do {
          uVar1 = *puVar8;
          uVar2 = puVar8[lVar15];
          puVar8 = puVar8 + lVar15 * 2;
          uVar17 = uVar17 - 2;
          puVar9[-1] = uVar1;
          *puVar9 = uVar2;
          puVar9 = puVar9 + 2;
        } while (uVar17 != 0);
        uVar17 = uVar16;
        if (uVar16 != (param_2 & 0xffffffff)) goto LAB_00edeb18;
      }
      uVar14 = uVar14 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar14 != (param_3 & 0xffffffff));
  }
  memcpy(param_1,__src,-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
  return;
}

