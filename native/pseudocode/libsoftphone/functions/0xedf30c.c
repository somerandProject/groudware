// rea decompile_all
// name: FUN_00edf30c
// address: 0xedf30c
// body: available
// range: 0xedf30c-0xedf4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edf30c(void *param_1,ulong param_2,ulong param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined4 *puVar11;
  ulong uVar12;
  undefined4 *__src;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined4 auStack_220 [128];
  
  uVar5 = (uint)param_2;
  iVar6 = (int)param_3;
  uVar4 = iVar6 * uVar5;
  __src = (undefined4 *)((long)auStack_220 + (0x200 - ((ulong)uVar4 * 4 + 0xf & 0x7fffffff0)));
  if (param_4 == 0) {
    if ((0 < iVar6) && (0 < (int)uVar5)) {
      lVar14 = 0;
      uVar13 = 0;
      uVar16 = -(param_3 >> 0x1f & 1) & 0xfffffffc00000000 | (param_3 & 0xffffffff) << 2;
      puVar7 = (undefined4 *)((long)param_1 + 4);
      uVar15 = param_2 & 0xfffffffe;
      puVar9 = __src;
      do {
        if (uVar5 < 2) {
          uVar12 = 0;
LAB_00edf488:
          puVar8 = __src + uVar13 + (long)iVar6 * uVar12;
          lVar10 = (param_2 & 0xffffffff) - uVar12;
          puVar11 = (undefined4 *)((long)param_1 + (uVar12 + lVar14) * 4);
          do {
            lVar10 = lVar10 + -1;
            *puVar8 = *puVar11;
            puVar8 = (undefined4 *)((long)puVar8 + uVar16);
            puVar11 = puVar11 + 1;
          } while (lVar10 != 0);
        }
        else {
          puVar8 = puVar7;
          puVar11 = puVar9;
          uVar12 = uVar15;
          do {
            puVar1 = puVar8 + -1;
            uVar2 = *puVar8;
            uVar12 = uVar12 - 2;
            puVar8 = puVar8 + 2;
            *puVar11 = *puVar1;
            *(undefined4 *)((long)puVar11 + uVar16) = uVar2;
            puVar11 = (undefined4 *)
                      ((long)puVar11 +
                      (-(param_3 >> 0x1f & 1) & 0xfffffff800000000 | (param_3 & 0xffffffff) << 3));
          } while (uVar12 != 0);
          uVar12 = uVar15;
          if (uVar15 != (param_2 & 0xffffffff)) goto LAB_00edf488;
        }
        uVar13 = uVar13 + 1;
        puVar9 = puVar9 + 1;
        puVar7 = (undefined4 *)
                 ((long)puVar7 +
                 (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2));
        lVar14 = lVar14 + (int)uVar5;
      } while (uVar13 != (param_3 & 0xffffffff));
    }
  }
  else if ((0 < iVar6) && (0 < (int)uVar5)) {
    lVar14 = (long)iVar6;
    uVar13 = 0;
    uVar15 = param_2 & 0xfffffffe;
    puVar7 = __src;
    do {
      iVar3 = *(int *)(&DAT_002da9d4 + uVar13 * 4 + (long)iVar6 * 4);
      if (uVar5 < 2) {
        uVar16 = 0;
LAB_00edf3cc:
        puVar9 = __src + uVar13 + lVar14 * uVar16;
        lVar10 = (param_2 & 0xffffffff) - uVar16;
        puVar8 = (undefined4 *)((long)param_1 + (uVar16 + (long)iVar3 * (long)(int)uVar5) * 4);
        do {
          lVar10 = lVar10 + -1;
          *puVar9 = *puVar8;
          puVar9 = puVar9 + lVar14;
          puVar8 = puVar8 + 1;
        } while (lVar10 != 0);
      }
      else {
        puVar9 = (undefined4 *)((long)param_1 + (long)iVar3 * (long)(int)uVar5 * 4 + 4);
        puVar8 = puVar7;
        uVar16 = uVar15;
        do {
          puVar11 = puVar9 + -1;
          uVar2 = *puVar9;
          uVar16 = uVar16 - 2;
          puVar9 = puVar9 + 2;
          *puVar8 = *puVar11;
          puVar8[lVar14] = uVar2;
          puVar8 = puVar8 + lVar14 * 2;
        } while (uVar16 != 0);
        uVar16 = uVar15;
        if (uVar15 != (param_2 & 0xffffffff)) goto LAB_00edf3cc;
      }
      uVar13 = uVar13 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar13 != (param_3 & 0xffffffff));
  }
  memcpy(param_1,__src,-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
  return;
}

