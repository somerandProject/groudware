// rea decompile_all
// name: FUN_01100174
// address: 0x1100174
// body: available
// range: 0x1100174-0x11007eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_01100174(long *param_1,long *param_2,long param_3,long param_4,long *param_5)

{
  long lVar1;
  int iVar2;
  short sVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong local_68;
  
  if ((int)param_2[1] != 0) {
    iVar2 = (int)param_2[1] + -1;
    lVar11 = *param_2 + (long)iVar2 * 0x38;
    *(int *)(param_2 + 1) = iVar2;
    FUN_0121c4d4(lVar11 + 0x28);
    FUN_0121c4d4(lVar11);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar11 = (long)(int)param_2[1] + -1;
      lVar12 = *param_2 + lVar11 * 0x38;
      *(int *)(param_2 + 1) = (int)lVar11;
      FUN_0121c4d4(lVar12 + 0x28);
      FUN_0121c4d4(lVar12);
    }
  }
  if (*(int *)(param_3 + 0x10) == 0) {
    if ((((*(short *)(param_3 + 0x14) == 0) && (*(short *)(param_3 + 0x16) == 0)) &&
        (*(short *)(param_3 + 0x18) == 0)) &&
       (((*(short *)(param_3 + 0x1a) == 0 && (*(short *)(param_3 + 0x1c) == 0)) &&
        ((*(short *)(param_3 + 0x1e) == 0 &&
         ((*(short *)(param_3 + 0x20) == 0 && (*(short *)(param_3 + 0x22) == 0)))))))) {
      uVar5 = *(uint *)(param_1 + 1);
      if (uVar5 != 0) {
        uVar6 = (ulong)*(uint *)(param_5 + 1);
        local_68 = 0;
        do {
          if ((int)uVar6 != 0) {
            uVar13 = 0;
            lVar11 = 0x54;
            do {
              lVar12 = *param_5;
              if ((((*(byte *)(lVar12 + lVar11) & 1) != 0) &&
                  (lVar1 = lVar12 + lVar11,
                  *(int *)(lVar1 + -8) == *(int *)(*param_1 + local_68 * 4))) &&
                 ((((*(int *)(lVar1 + -0x3c) != 0 || *(int *)(lVar1 + -0x34) != 0 ||
                    ((((*(short *)(lVar12 + lVar11 + -0x30) != 0 ||
                       (*(short *)(lVar12 + lVar11 + -0x2e) != 0)) ||
                      (*(short *)(lVar12 + lVar11 + -0x2c) != 0)) ||
                     ((*(short *)(lVar12 + lVar11 + -0x2a) != 0 ||
                      (*(short *)(lVar12 + lVar11 + -0x28) != 0)))))) ||
                   (*(short *)(lVar12 + lVar11 + -0x26) != 0)) ||
                  ((*(short *)(lVar12 + lVar11 + -0x24) != 0 ||
                   (*(short *)(lVar12 + lVar11 + -0x22) != 0)))))) {
                uVar6 = FUN_009973dc(lVar1 + -0x44);
                if (((uVar6 & 1) == 0) && (uVar6 = FUN_0099721c(lVar1 + -0x44), (uVar6 & 1) == 0)) {
                  if (*(int *)(param_4 + 0x10) == 0) {
                    sVar3 = *(short *)(param_4 + 0x14);
                    if (sVar3 != 0) goto LAB_01100690;
                    if ((((*(short *)(param_4 + 0x16) == 0) && (*(short *)(param_4 + 0x18) == 0)) &&
                        (*(short *)(param_4 + 0x1a) == 0)) &&
                       (((*(short *)(param_4 + 0x1c) == 0 && (*(short *)(param_4 + 0x1e) == 0)) &&
                        ((*(short *)(param_4 + 0x20) == 0 && (*(short *)(param_4 + 0x22) == 0))))))
                    goto LAB_01100468;
LAB_0110069c:
                    if ((((*(short *)(param_4 + 0x16) != 0) || (*(short *)(param_4 + 0x18) != 0)) ||
                        ((*(short *)(param_4 + 0x1a) != 0 ||
                         (((*(short *)(param_4 + 0x1c) != 0 || (*(short *)(param_4 + 0x1e) != 0)) ||
                          (*(short *)(param_4 + 0x20) != 0)))))) ||
                       (*(short *)(param_4 + 0x22) != 0)) {
LAB_01100714:
                      if (((((*(short *)(lVar12 + lVar11 + -0x30) != 0) ||
                            (*(short *)(lVar12 + lVar11 + -0x2e) != 0)) ||
                           ((*(short *)(lVar12 + lVar11 + -0x2c) != 0 ||
                            ((*(short *)(lVar12 + lVar11 + -0x2a) != 0 ||
                             (*(short *)(lVar12 + lVar11 + -0x28) != 0)))))) ||
                          (*(short *)(lVar12 + lVar11 + -0x26) != 0)) ||
                         ((*(short *)(lVar12 + lVar11 + -0x24) != 0 ||
                          (*(short *)(lVar12 + lVar11 + -0x22) != 0)))) goto LAB_01100468;
                    }
                  }
                  else {
                    if (*(int *)(lVar1 + -0x34) == 0) {
                      sVar3 = *(short *)(param_4 + 0x14);
LAB_01100690:
                      if (sVar3 == 0) goto LAB_0110069c;
                      goto LAB_01100714;
                    }
LAB_01100468:
                    FUN_00bb326c(param_2,param_3);
                    lVar4 = *param_2;
                    *(undefined4 *)(lVar4 + (long)(int)param_2[1] * 0x38 + -0x28) =
                         *(undefined4 *)(lVar1 + -0x34);
                    uVar7 = *(undefined8 *)(lVar12 + lVar11 + -0x30);
                    lVar4 = lVar4 + (long)(int)param_2[1] * 0x38;
                    *(undefined8 *)(lVar4 + -0x1c) = *(undefined8 *)(lVar12 + lVar11 + -0x28);
                    *(undefined8 *)(lVar4 + -0x24) = uVar7;
                  }
                }
              }
              uVar6 = (ulong)*(uint *)(param_5 + 1);
              uVar13 = uVar13 + 1;
              lVar11 = lVar11 + 0x58;
            } while (uVar13 != uVar6);
            uVar5 = *(uint *)(param_1 + 1);
          }
          local_68 = local_68 + 1;
        } while (local_68 != uVar5);
      }
      return (int)param_2[1] != 0;
    }
    uVar5 = *(uint *)(param_5 + 1);
    if (uVar5 == 0) {
      return false;
    }
    uVar7 = *(undefined8 *)(param_3 + 0x1c);
    uVar6 = 0;
    puVar9 = (undefined8 *)(*param_5 + 0x2c);
    while ((((puVar9[-1] != *(long *)(param_3 + 0x14) ||
             (uVar10 = *puVar9, ((uint)uVar10 & 0xffff) != ((uint)uVar7 & 0xffff))) ||
            (((uint)((ulong)uVar10 >> 0x10) & 0xffff) != ((uint)((ulong)uVar7 >> 0x10) & 0xffff)))
           || ((((uint)((ulong)uVar10 >> 0x20) & 0xffff) != ((uint)((ulong)uVar7 >> 0x20) & 0xffff)
               || ((short)((ulong)uVar10 >> 0x30) != (short)((ulong)uVar7 >> 0x30)))))) {
      uVar6 = uVar6 + 1;
      puVar9 = puVar9 + 0xb;
      if (uVar5 == uVar6) {
        return false;
      }
    }
    if ((uint)uVar6 == uVar5) {
      return false;
    }
    lVar11 = 0;
    do {
      if (-lVar11 == (long)(int)param_1[1]) {
        return false;
      }
      lVar12 = lVar11 * 4;
      lVar11 = lVar11 + -1;
    } while (*(int *)(*param_1 + (long)(int)param_1[1] * 4 + -4 + lVar12) !=
             *(int *)(*param_5 + (long)(int)(uint)uVar6 * 0x58 + 0x4c));
  }
  else {
    uVar5 = *(uint *)(param_5 + 1);
    if (uVar5 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      piVar8 = (int *)(*param_5 + 0x20);
      while (*piVar8 != *(int *)(param_3 + 0x10)) {
        uVar6 = uVar6 + 1;
        piVar8 = piVar8 + 0x16;
        if (uVar5 == uVar6) {
          return false;
        }
      }
    }
    if ((uint)uVar6 == uVar5) {
      return false;
    }
    lVar11 = 0;
    do {
      if (-lVar11 == (long)(int)param_1[1]) {
        return false;
      }
      lVar12 = lVar11 * 4;
      lVar11 = lVar11 + -1;
    } while (*(int *)(*param_1 + (long)(int)param_1[1] * 4 + -4 + lVar12) !=
             *(int *)(*param_5 + (long)(int)(uint)uVar6 * 0x58 + 0x4c));
  }
  if ((int)lVar11 == 0) {
    return false;
  }
  FUN_00bb326c(param_2,param_3);
  return true;
}

