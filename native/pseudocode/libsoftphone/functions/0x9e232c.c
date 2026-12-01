// rea decompile_all
// name: FUN_009e232c
// address: 0x9e232c
// body: available
// range: 0x9e232c-0x9e2613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e232c(undefined8 *param_1,long param_2,ulong param_3)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong *puVar6;
  void *pvVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  short *psVar11;
  ulong uVar12;
  ulong uVar13;
  short *psVar14;
  ulong uVar15;
  int iVar16;
  undefined1 (*pauVar17) [16];
  long lVar18;
  undefined1 (*pauVar19) [16];
  ulong uVar20;
  uint uVar21;
  int iVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  ulong *local_70;
  ulong *local_68;
  ulong *local_48;
  
  if (*(uint *)(param_2 + 0x58) != 0) {
    iVar22 = *(int *)(param_2 + 0x88);
    uVar12 = 0;
    iVar9 = 0;
    uVar21 = 0xffffffff;
    iVar16 = iVar22;
    do {
      lVar18 = *(long *)(*(long *)(param_2 + 0x50) + uVar12 * 8);
      if ((param_3 & 1) == 0) {
        if ((*(int *)(lVar18 + 0x20) == 0) ||
           (*(int *)(*(long *)(**(long **)(lVar18 + 0x18) + 0x10) + 8) != iVar22))
        goto LAB_009e2414;
LAB_009e237c:
        iVar3 = *(int *)(*(long *)(**(long **)(lVar18 + 0x18) + 0x10) + 8);
        iVar2 = iVar3;
        uVar4 = (uint)uVar12;
        if (iVar3 <= iVar9) {
          iVar2 = iVar9;
          uVar4 = uVar21;
        }
        uVar21 = uVar4;
        if (iVar16 <= iVar3) {
          iVar3 = iVar16;
        }
        iVar16 = iVar3;
        iVar9 = iVar2;
      }
      else if (*(int *)(lVar18 + 0x20) != 0) goto LAB_009e237c;
      uVar12 = uVar12 + 1;
    } while (*(uint *)(param_2 + 0x58) != uVar12);
    if ((iVar9 != 0) && (iVar16 == iVar22 || (param_3 & 1) != 0)) {
      FUN_009e29d4(&local_48,*(undefined8 *)(*(long *)(param_2 + 0x50) + (long)(int)uVar21 * 8));
      iVar22 = *(int *)(param_2 + 0x88);
      iVar16 = (int)local_48[1];
      if (iVar22 < iVar16) {
        *(int *)(local_48 + 1) = iVar22;
      }
      else if (iVar16 < iVar22) {
        uVar4 = iVar22 - iVar16;
        if (*(int *)((long)local_48 + 0xc) < iVar22) {
                    /* try { // try from 009e2450 to 009e245b has its CatchHandler @ 009e2614 */
          FUN_009e37f4(local_48,(long)iVar16,0,0);
        }
        else {
          *(int *)(local_48 + 1) = iVar22;
          if (uVar4 != 0) {
            memset((void *)(*local_48 + (long)iVar16 * 2),0,
                   -(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1);
          }
        }
      }
      uVar4 = *(uint *)(param_2 + 0x58);
      if (uVar4 != 0) {
        uVar12 = 0;
        do {
          if ((uVar12 != uVar21) &&
             (*(int *)(*(long *)(*(long *)(param_2 + 0x50) + uVar12 * 8) + 0x20) != 0)) {
                    /* try { // try from 009e24c8 to 009e24cf has its CatchHandler @ 009e2630 */
            FUN_009e29d4(&local_68);
            uVar5 = (uint)local_68[1];
            uVar8 = (ulong)uVar5;
            if (uVar5 != 0) {
              uVar10 = *local_68;
              uVar13 = *local_48;
              if ((uVar5 < 0x10) || ((uVar13 < uVar10 + uVar8 * 2 && (uVar10 < uVar13 + uVar8 * 2)))
                 ) {
                uVar15 = 0;
              }
              else {
                uVar15 = uVar8 & 0xfffffff0;
                pauVar17 = (undefined1 (*) [16])(uVar10 + 0x10);
                pauVar19 = (undefined1 (*) [16])(uVar13 + 0x10);
                uVar20 = uVar15;
                do {
                  pauVar1 = pauVar17 + -1;
                  auVar24 = *pauVar17;
                  pauVar17 = pauVar17 + 2;
                  uVar20 = uVar20 - 0x10;
                  auVar23 = NEON_sqadd(*pauVar1,pauVar19[-1],2);
                  auVar24 = NEON_sqadd(auVar24,*pauVar19,2);
                  *(long *)(pauVar19[-1] + 8) = auVar23._8_8_;
                  *(long *)pauVar19[-1] = auVar23._0_8_;
                  *(long *)(*pauVar19 + 8) = auVar24._8_8_;
                  *(long *)*pauVar19 = auVar24._0_8_;
                  pauVar19 = pauVar19 + 2;
                } while (uVar20 != 0);
                if (uVar15 == uVar8) goto LAB_009e2548;
              }
              lVar18 = uVar8 - uVar15;
              psVar11 = (short *)(uVar10 + uVar15 * 2);
              psVar14 = (short *)(uVar13 + uVar15 * 2);
              do {
                iVar22 = (int)*psVar11 + (int)*psVar14;
                if (0x7ffe < iVar22) {
                  iVar22 = 0x7fff;
                }
                if (iVar22 < -0x7fff) {
                  iVar22 = -0x8000;
                }
                lVar18 = lVar18 + -1;
                *psVar14 = (short)iVar22;
                psVar11 = psVar11 + 1;
                psVar14 = psVar14 + 1;
              } while (lVar18 != 0);
            }
LAB_009e2548:
            local_70 = local_68;
            local_68 = (ulong *)0x0;
                    /* try { // try from 009e254c to 009e2557 has its CatchHandler @ 009e2618 */
            FUN_009e28bc(param_2,&local_70);
            puVar6 = local_70;
            if (local_70 != (ulong *)0x0) {
              *(undefined4 *)(local_70 + 1) = 0;
              pvVar7 = (void *)*local_70;
              if (*(int *)((long)local_70 + 0xc) != 0) {
                memset(pvVar7,0,(long)*(int *)((long)local_70 + 0xc) << 1);
                pvVar7 = (void *)*puVar6;
              }
              if (pvVar7 != (void *)0x0) {
                operator_delete__(pvVar7);
              }
              operator_delete(puVar6);
            }
            puVar6 = local_68;
            local_70 = (ulong *)0xffffffffffffffff;
            if (local_68 != (ulong *)0x0) {
              *(undefined4 *)(local_68 + 1) = 0;
              pvVar7 = (void *)*local_68;
              if (*(int *)((long)local_68 + 0xc) != 0) {
                memset(pvVar7,0,(long)*(int *)((long)local_68 + 0xc) << 1);
                pvVar7 = (void *)*puVar6;
              }
              if (pvVar7 != (void *)0x0) {
                operator_delete__(pvVar7);
              }
              operator_delete(puVar6);
            }
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 != uVar4);
      }
      *param_1 = local_48;
      return;
    }
  }
LAB_009e2414:
  *param_1 = 0;
  return;
}

