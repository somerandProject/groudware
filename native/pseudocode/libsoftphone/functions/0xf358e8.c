// rea decompile_all
// name: FUN_00f358e8
// address: 0xf358e8
// body: available
// range: 0xf358e8-0xf35cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf35cb4 to 0x13a64c0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f358e8(void *param_1,int param_2,ulong param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *__ptr;
  void *pvVar7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  void *__src;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  ulong uVar25;
  undefined8 uVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  uint uVar31;
  long lVar32;
  void *pvVar33;
  
  uVar23 = (ulong)param_4;
  iVar9 = (int)param_3;
  if (iVar9 < (int)param_4) {
    iVar1 = iVar9 + 1;
    lVar28 = (long)iVar9;
    do {
      lVar16 = lVar28 + 6;
      uVar10 = param_4;
      if (lVar16 <= (int)param_4) {
        uVar10 = (uint)lVar16;
      }
      if (lVar28 + 1 < (long)(int)uVar10) {
        puVar8 = (undefined8 *)((long)param_1 + (long)iVar1 * 8 + -8);
        lVar32 = (long)iVar1 + -1;
        lVar27 = (long)iVar1;
        lVar29 = lVar28;
        do {
          iVar5 = FUN_00f78528(*(undefined8 *)((long)param_1 + lVar29 * 8),
                               *(undefined8 *)((long)param_1 + lVar27 * 8));
          if (0 < iVar5) {
            uVar26 = *(undefined8 *)((long)param_1 + lVar27 * 8);
            puVar3 = puVar8;
            lVar30 = lVar32;
            do {
              puVar24 = puVar3;
              puVar24[1] = *puVar24;
              if (lVar30 <= lVar28) break;
              iVar5 = FUN_00f78528(puVar24[-1],uVar26);
              lVar30 = lVar30 + -1;
              puVar3 = puVar24 + -1;
            } while (0 < iVar5);
            *puVar24 = uVar26;
          }
          lVar27 = lVar27 + 1;
          lVar29 = lVar29 + 1;
          puVar8 = puVar8 + 1;
          lVar32 = lVar32 + 1;
        } while (lVar27 < (int)uVar10);
      }
      iVar1 = iVar1 + 6;
      lVar28 = lVar16;
    } while (lVar16 < (int)param_4);
  }
  if ((int)(param_4 - iVar9) < 7) {
    return;
  }
  __ptr = calloc((long)param_2,8);
  uVar18 = 6;
  uVar19 = (ulong)(uint)-iVar9;
  pvVar7 = __ptr;
  pvVar33 = param_1;
  uVar14 = param_3;
  do {
    __src = pvVar7;
    uVar13 = uVar19;
    iVar1 = (int)uVar14;
    iVar20 = (int)param_3;
    iVar21 = (int)uVar23;
    iVar5 = (int)uVar18;
    uVar10 = iVar5 * 2;
    if (iVar20 < iVar21) {
      uVar19 = -(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
      uVar17 = iVar20 - iVar1;
      uVar14 = -((uVar13 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 | (uVar13 & 0xffffffff) << 3;
      uVar23 = (ulong)iVar20;
      uVar2 = uVar17;
      do {
        uVar18 = uVar23 + (long)iVar5;
        lVar28 = uVar18 + (long)iVar5;
        iVar20 = (int)lVar28;
        if (iVar21 <= lVar28) {
          iVar20 = iVar21;
        }
        lVar28 = (long)iVar20;
        if ((long)uVar18 < lVar28) {
          puVar8 = (undefined8 *)((long)pvVar33 + uVar18 * 8);
          iVar6 = FUN_00f78528(puVar8[-1],*puVar8);
          if (iVar6 < 1) goto LAB_00f35b10;
          puVar3 = (undefined8 *)((long)pvVar33 + uVar23 * 8);
          iVar6 = FUN_00f78528(*puVar3,*(undefined8 *)((long)pvVar33 + lVar28 * 8 + -8));
          uVar31 = (uint)uVar18;
          if (iVar6 < 1) {
            if (iVar5 < 1) {
              pvVar7 = (void *)((long)__src + (long)((int)uVar23 - iVar1) * 8);
              uVar12 = uVar31;
            }
            else {
              lVar28 = (ulong)uVar2 << 0x20;
              uVar15 = uVar18 & 0xffffffff;
              uVar25 = uVar23 & 0xffffffff;
              puVar8 = (undefined8 *)((long)__src + (long)(int)uVar2 * 8);
              do {
                uVar22 = (uint)uVar25;
                uVar11 = (uint)uVar15;
                iVar6 = FUN_00f78528(*(undefined8 *)((long)pvVar33 + (long)(int)uVar22 * 8),
                                     *(undefined8 *)((long)pvVar33 + (long)(int)uVar11 * 8));
                uVar12 = uVar11;
                if (0 < iVar6) {
                  uVar12 = uVar11 + 1;
                }
                uVar15 = (ulong)uVar12;
                uVar4 = uVar22;
                if (0 < iVar6) {
                  uVar4 = uVar11;
                }
                if (iVar6 < 1) {
                  uVar22 = uVar22 + 1;
                }
                lVar16 = (long)(int)uVar22;
                *puVar8 = *(undefined8 *)((long)pvVar33 + (long)(int)uVar4 * 8);
                lVar28 = lVar28 + 0x100000000;
                if ((long)uVar18 <= lVar16) break;
                uVar25 = (ulong)uVar22;
                puVar8 = puVar8 + 1;
              } while ((int)uVar12 < iVar20);
              pvVar7 = (void *)((long)__src + (lVar28 >> 0x1d));
              if (lVar16 < (long)uVar18) {
                puVar8 = (undefined8 *)((long)pvVar33 + lVar16 * 8);
                uVar18 = (ulong)(uVar31 - uVar22);
                goto LAB_00f35c54;
              }
            }
            puVar8 = (undefined8 *)((long)pvVar33 + (long)(int)uVar12 * 8);
            uVar18 = (ulong)(iVar20 - uVar12);
          }
          else {
            memcpy((void *)((long)__src + lVar28 * 8 + (uVar14 - uVar19)),puVar3,uVar19);
            pvVar7 = (void *)((long)__src + uVar23 * 8 + uVar14);
            uVar18 = (ulong)(iVar20 - uVar31);
          }
LAB_00f35c54:
          memcpy(pvVar7,puVar8,-(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3);
        }
        else {
LAB_00f35b10:
          uVar31 = iVar20 - (int)uVar23;
          memcpy((void *)((long)__src + uVar23 * 8 + uVar14),(void *)((long)pvVar33 + uVar23 * 8),
                 -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3);
        }
        uVar2 = uVar2 + uVar10;
        uVar23 = uVar23 + (long)(int)uVar10;
      } while ((long)uVar23 < (long)iVar21);
    }
    else {
      uVar17 = iVar20 - iVar1;
    }
    uVar23 = (ulong)(uint)(iVar21 - iVar1);
    param_3 = (ulong)uVar17;
    uVar18 = (ulong)uVar10;
    uVar19 = -(long)(int)uVar13;
    pvVar7 = pvVar33;
    pvVar33 = __src;
    uVar14 = uVar13;
    if ((int)(param_4 - iVar9) <= (int)uVar10) {
      if (__src != param_1) {
        memcpy((void *)((long)param_1 + (long)(int)uVar13 * -8),__src,
               -(ulong)((uint)(iVar21 - iVar1) >> 0x1f) & 0xfffffff800000000 | uVar23 << 3);
      }
      free(__ptr);
      return;
    }
  } while( true );
}

