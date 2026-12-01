// rea decompile_all
// name: FUN_00bb3328
// address: 0xbb3328
// body: available
// range: 0xbb3328-0xbb381f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb3328(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  void *pvVar9;
  uint uVar10;
  int *piVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  void *local_a0;
  undefined8 local_98;
  void *local_90;
  undefined8 local_88;
  undefined *local_80;
  undefined4 local_78;
  void *local_70;
  undefined8 uStack_68;
  
  uStack_68 = param_1[1];
  local_70 = (void *)*param_1;
  local_90 = (void *)0x0;
  local_88 = 0;
  local_80 = &DAT_0028a274;
  local_78 = 1;
                    /* try { // try from 00bb3370 to 00bb3387 has its CatchHandler @ 00bb3828 */
  FUN_0121bea4(&local_90,&local_70,&local_80,0x7fffffff,1);
  uStack_68 = param_2[1];
  local_70 = (void *)*param_2;
  local_a0 = (void *)0x0;
  local_98 = 0;
  local_80 = &DAT_0028a274;
  local_78 = 1;
                    /* try { // try from 00bb339c to 00bb33b3 has its CatchHandler @ 00bb3820 */
  FUN_0121bea4(&local_a0,&local_70,&local_80,0x7fffffff,1);
  uVar10 = *(uint *)(param_3 + 1);
  uVar14 = (ulong)uVar10;
  local_70 = (void *)0x0;
  uStack_68 = 0;
  if (0 < (int)uVar10) {
    uVar13 = 0;
    iVar6 = (int)local_98;
    uVar16 = local_98 & 0xffffffff;
    lVar15 = *param_3;
    do {
      if (iVar6 < 1) {
        if (iVar6 == 0) goto LAB_00bb33e8;
      }
      else {
        puVar7 = (undefined8 *)(lVar15 + uVar13 * 0x18);
        uVar18 = 0;
        piVar11 = (int *)((long)local_a0 + 8);
        puVar8 = (undefined4 *)*puVar7;
        iVar5 = *(int *)(puVar7 + 1);
        puVar2 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          puVar2 = puVar8;
        }
        do {
          puVar8 = &DAT_002bc31a;
          if (*(undefined4 **)(piVar11 + -2) != (undefined4 *)0x0) {
            puVar8 = *(undefined4 **)(piVar11 + -2);
          }
          if ((iVar5 == *piVar11) &&
             ((iVar5 == 0 || (iVar4 = memcmp(puVar2,puVar8,(long)iVar5), iVar4 == 0)))) {
            *(undefined1 *)(lVar15 + uVar13 * 0x18 + 0x11) = 0;
            if ((int)uVar18 != iVar6) goto LAB_00bb33f4;
            break;
          }
          uVar18 = uVar18 + 1;
          piVar11 = piVar11 + 4;
        } while (uVar16 != uVar18);
LAB_00bb33e8:
        lVar12 = lVar15 + uVar13 * 0x18;
        *(undefined1 *)(lVar12 + 0x11) = *(undefined1 *)(lVar12 + 0x10);
      }
LAB_00bb33f4:
      uVar13 = uVar13 + 1;
    } while (uVar13 != uVar14);
  }
  if (0 < (int)local_88) {
    lVar15 = 0;
    do {
      if (0 < (int)uVar14) {
        puVar7 = (undefined8 *)*param_3;
        puVar1 = (undefined8 *)((long)local_90 + lVar15 * 0x10);
        puVar8 = (undefined4 *)*puVar1;
        iVar6 = *(int *)(puVar1 + 1);
        puVar2 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          puVar2 = puVar8;
        }
        do {
          puVar8 = &DAT_002bc31a;
          if ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
            puVar8 = (undefined4 *)*puVar7;
          }
          if ((*(int *)(puVar7 + 1) == iVar6) &&
             ((iVar6 == 0 || (iVar5 = memcmp(puVar8,puVar2,(long)iVar6), iVar5 == 0)))) {
            pvVar9 = local_70;
            *(undefined1 *)((long)puVar7 + 0x11) = 1;
            lVar12 = (long)(int)uStack_68;
            if ((int)uStack_68 == uStack_68._4_4_) {
                    /* try { // try from 00bb34ac to 00bb356b has its CatchHandler @ 00bb3830 */
              FUN_00bbc8e0(&local_70,uStack_68 & 0xffffffff,0,puVar7,1);
            }
            else {
              FUN_0121c350((void *)((long)local_70 + lVar12 * 0x18),puVar7,0,0x7fffffff);
              *(undefined2 *)((long)pvVar9 + lVar12 * 0x18 + 0x10) = *(undefined2 *)(puVar7 + 2);
              uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68 + 1);
            }
            break;
          }
          puVar7 = puVar7 + 3;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      lVar15 = lVar15 + 1;
      uVar10 = *(uint *)(param_3 + 1);
      uVar14 = (ulong)uVar10;
    } while (lVar15 < (int)local_88);
  }
  if (0 < (int)uVar10) {
    lVar15 = 0;
    do {
      pvVar9 = local_70;
      lVar17 = *param_3;
      iVar6 = (int)uStack_68;
      uVar14 = uStack_68 & 0xffffffff;
      puVar7 = (undefined8 *)(lVar17 + lVar15 * 0x18);
      lVar12 = (long)(int)uStack_68;
      if ((int)uStack_68 < 1) {
        uVar13 = 0;
LAB_00bb3658:
        if ((int)uVar13 == iVar6) goto LAB_00bb3660;
      }
      else {
        uVar13 = 0;
        piVar11 = (int *)((long)local_70 + 8);
        iVar5 = *(int *)(lVar17 + lVar15 * 0x18 + 8);
        puVar2 = &DAT_002bc31a;
        if ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)*puVar7;
        }
        do {
          puVar8 = &DAT_002bc31a;
          if (*(undefined4 **)(piVar11 + -2) != (undefined4 *)0x0) {
            puVar8 = *(undefined4 **)(piVar11 + -2);
          }
          if ((*piVar11 == iVar5) &&
             ((iVar5 == 0 || (iVar4 = memcmp(puVar8,puVar2,(long)iVar5), iVar4 == 0))))
          goto LAB_00bb3658;
          uVar13 = uVar13 + 1;
          piVar11 = piVar11 + 6;
        } while (uVar14 != uVar13);
LAB_00bb3660:
        if (iVar6 == uStack_68._4_4_) {
                    /* try { // try from 00bb35a0 to 00bb3683 has its CatchHandler @ 00bb3834 */
          FUN_00bbc8e0(&local_70,uVar14,0,puVar7,1);
        }
        else {
          FUN_0121c350((void *)((long)pvVar9 + lVar12 * 0x18),puVar7,0,0x7fffffff);
          *(undefined2 *)((long)pvVar9 + lVar12 * 0x18 + 0x10) =
               *(undefined2 *)(lVar17 + lVar15 * 0x18 + 0x10);
          uStack_68 = CONCAT44(uStack_68._4_4_,(int)uStack_68 + 1);
        }
      }
      lVar15 = lVar15 + 1;
      uVar10 = *(uint *)(param_3 + 1);
    } while (lVar15 < (int)uVar10);
  }
  pvVar9 = (void *)*param_3;
  *param_3 = (long)local_70;
  iVar6 = *(int *)((long)param_3 + 0xc);
  param_3[1] = uStack_68;
  uStack_68 = CONCAT44(iVar6,uVar10);
  local_70 = pvVar9;
  if (uVar10 != 0) {
    uVar14 = (long)(int)uVar10 - 1;
    uVar10 = (uint)uVar14;
    uStack_68 = CONCAT44(iVar6,uVar10);
    FUN_0121c4d4((void *)((long)pvVar9 + uVar14 * 0x18));
    uVar3 = uStack_68;
    while (uStack_68._4_4_ = (int)((ulong)uVar3 >> 0x20), uVar10 != 0) {
      uStack_68._0_4_ = (int)uVar3;
      lVar15 = (long)(int)uStack_68;
      uStack_68 = CONCAT44(uStack_68._4_4_,(int)(lVar15 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar15 + -1) * 0x18));
      uVar10 = (int)uVar14 - 1;
      uVar14 = (ulong)uVar10;
      uVar3 = uStack_68;
    }
    iVar6 = uStack_68._4_4_;
    uStack_68 = uVar3;
  }
  if (iVar6 != 0) {
    memset(local_70,0,(long)(iVar6 * 0x18));
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  if ((int)local_98 != 0) {
    iVar6 = (int)local_98 + -1;
    local_98 = CONCAT44(local_98._4_4_,iVar6);
    FUN_0121c4d4((void *)((long)local_a0 + (long)iVar6 * 0x10));
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      lVar15 = (long)(int)local_98;
      local_98._4_4_ = (int)(local_98 >> 0x20);
      local_98 = CONCAT44(local_98._4_4_,(int)(lVar15 + -1));
      FUN_0121c4d4((void *)((long)local_a0 + (lVar15 + -1) * 0x10));
    }
  }
  if (local_98._4_4_ != 0) {
    memset(local_a0,0,(long)local_98._4_4_ << 4);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  if ((int)local_88 != 0) {
    iVar6 = (int)local_88 + -1;
    local_88 = CONCAT44(local_88._4_4_,iVar6);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar6 * 0x10));
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      lVar15 = (long)(int)local_88;
      local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar15 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar15 + -1) * 0x10));
    }
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  return;
}

