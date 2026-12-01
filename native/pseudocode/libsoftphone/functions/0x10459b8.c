// rea decompile_all
// name: FUN_010459b8
// address: 0x10459b8
// body: available
// range: 0x10459b8-0x1045c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010459b8(undefined8 *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  double *pdVar7;
  ulong uVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  double *pdVar15;
  uint uVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  uVar5 = (ulong)*(byte *)((long)param_1 + 9);
  if (param_1[0xb - uVar5] != 0) {
    FUN_01044850(*param_1);
    param_1[0xb - uVar5] = 0;
    uVar5 = (ulong)*(byte *)((long)param_1 + 9);
  }
  if ((int)uVar5 == 0) {
    iVar9 = *(int *)((long)param_1 + 0x24);
    if (iVar9 != 0) {
      puVar6 = (undefined8 *)param_1[6];
      iVar3 = iVar9 + -1;
      bVar2 = *(byte *)(puVar6 + 2);
      puVar12 = puVar6 + (long)iVar3 * 3;
      *(int *)((long)param_1 + 0x24) = iVar3;
      *(int *)((long)param_1 + (ulong)bVar2 * 4 + 0x78) =
           *(int *)((long)param_1 + (ulong)bVar2 * 4 + 0x78) + -1;
      uVar17 = *puVar12;
      uVar10 = puVar12[2];
      puVar6[1] = puVar12[1];
      *puVar6 = uVar17;
      puVar6[2] = uVar10;
      if (iVar9 < 5) {
        param_1[0xb] = param_1[(long)iVar9 + 10];
        param_1[(long)iVar9 + 10] = 0;
        if (iVar9 < 3) {
          return;
        }
      }
      iVar9 = 0;
      uVar4 = 0;
      uVar16 = 1;
      do {
        lVar11 = param_1[6];
        uVar1 = iVar9 + 2;
        pdVar7 = (double *)(lVar11 + (long)(int)uVar4 * 0x18);
        if ((int)uVar1 < iVar3) {
          lVar14 = (long)(int)uVar1;
          pdVar15 = (double *)(lVar11 + (long)(int)uVar1 * 0x18);
          dVar19 = *(double *)(lVar11 + (long)(int)uVar16 * 0x18);
          dVar18 = *pdVar15;
          if ((dVar19 <= dVar18) &&
             ((dVar18 != dVar19 ||
              (*(byte *)(lVar11 + (long)(int)uVar16 * 0x18 + 0x10) <=
               *(byte *)(lVar11 + lVar14 * 0x18 + 0x10))))) goto LAB_01045ba8;
          lVar13 = (long)(int)uVar4;
          if (*pdVar7 <= dVar18) {
            if (dVar18 != *pdVar7) {
              return;
            }
            if (*(byte *)(lVar11 + lVar13 * 0x18 + 0x10) <= *(byte *)(lVar11 + lVar14 * 0x18 + 0x10)
               ) {
              return;
            }
          }
          dVar19 = *pdVar15;
          dVar18 = pdVar15[2];
          dVar21 = pdVar7[1];
          dVar20 = *pdVar7;
          pdVar7[1] = pdVar15[1];
          *pdVar7 = dVar19;
          dVar19 = pdVar7[2];
          pdVar7[2] = dVar18;
          pdVar7 = (double *)(param_1[6] + lVar14 * 0x18);
          pdVar7[1] = dVar21;
          *pdVar7 = dVar20;
          pdVar7[2] = dVar19;
          uVar16 = uVar1;
          if ((int)uVar4 < 4) {
            if (3 < (int)uVar1) {
              FUN_01044850(*param_1,param_1[lVar13 + 0xb]);
              param_1[lVar13 + 0xb] = 0;
              goto LAB_01045aa8;
            }
            uVar8 = -(ulong)(iVar9 + 3U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar9 + 3U) << 3;
            uVar5 = -(lVar13 + 1U >> 0x1f & 1) & 0xfffffff800000000 |
                    (lVar13 + 1U) * 8 & 0x7fffffff8;
            goto LAB_01045c64;
          }
        }
        else {
LAB_01045ba8:
          lVar13 = (long)(int)uVar16;
          pdVar15 = (double *)(lVar11 + lVar13 * 0x18);
          lVar14 = (long)(int)uVar4;
          if (*pdVar7 <= *pdVar15) {
            if (*pdVar15 != *pdVar7) {
              return;
            }
            if (*(byte *)(lVar11 + lVar14 * 0x18 + 0x10) <= *(byte *)(lVar11 + lVar13 * 0x18 + 0x10)
               ) {
              return;
            }
          }
          dVar19 = *pdVar15;
          dVar18 = pdVar15[2];
          dVar21 = pdVar7[1];
          dVar20 = *pdVar7;
          pdVar7[1] = pdVar15[1];
          *pdVar7 = dVar19;
          dVar19 = pdVar7[2];
          pdVar7[2] = dVar18;
          pdVar7 = (double *)(param_1[6] + lVar13 * 0x18);
          pdVar7[1] = dVar21;
          *pdVar7 = dVar20;
          pdVar7[2] = dVar19;
          if ((int)uVar4 < 4) {
            if ((int)uVar16 < 4) {
              uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
              uVar5 = -(lVar14 + 1U >> 0x1f & 1) & 0xfffffff800000000 |
                      (lVar14 + 1U) * 8 & 0x7fffffff8;
LAB_01045c64:
              uVar10 = *(undefined8 *)((long)param_1 + uVar5 + 0x50);
              *(undefined8 *)((long)param_1 + uVar5 + 0x50) =
                   *(undefined8 *)((long)param_1 + uVar8 + 0x50);
              *(undefined8 *)((long)param_1 + uVar8 + 0x50) = uVar10;
            }
            else {
              FUN_01044850(*param_1,param_1[lVar14 + 0xb]);
              param_1[lVar14 + 0xb] = 0;
            }
          }
        }
LAB_01045aa8:
        iVar9 = uVar16 << 1;
        uVar1 = uVar16 << 1 | 1;
        uVar4 = uVar16;
        uVar16 = uVar1;
      } while ((int)uVar1 < iVar3);
    }
  }
  else {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(int *)((long)param_1 + (ulong)*(byte *)(param_1 + 9) * 4 + 0x78) =
         *(int *)((long)param_1 + (ulong)*(byte *)(param_1 + 9) * 4 + 0x78) + -1;
  }
  return;
}

