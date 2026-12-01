// rea decompile_all
// name: FUN_00b47a3c
// address: 0xb47a3c
// body: available
// range: 0xb47a3c-0xb47d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00b47a3c(uint *param_1,uint param_2,uint param_3,long param_4,long param_5,
                 undefined8 param_6,int param_7,uint param_8,int param_9)

{
  uint uVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  short *psVar9;
  long lVar10;
  void *pvVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  
  uVar1 = param_1[4];
  uVar2 = (ulong)uVar1;
  uVar4 = 1 << (ulong)(param_2 & 0x1f);
  param_1[4] = uVar1 + uVar4;
  if ((int)param_1[5] < (int)(uVar1 + uVar4)) {
    uVar17 = (1 << (ulong)(*param_1 & 0x1f)) + param_1[5];
    param_1[5] = uVar17;
    pvVar8 = realloc(*(void **)(param_1 + 2),
                     -(ulong)(uVar17 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar17 << 2);
    *(void **)(param_1 + 2) = pvVar8;
    if (pvVar8 == (void *)0x0) {
      return 0xffffffff;
    }
    if ((int)uVar1 < 0) {
      return 0xffffffff;
    }
  }
  else {
    if ((int)uVar1 < 0) {
      return 0xffffffff;
    }
    pvVar8 = *(void **)(param_1 + 2);
  }
  if (param_2 != 0x1f) {
    uVar17 = uVar4;
    if ((int)uVar4 < 2) {
      uVar17 = 1;
    }
    uVar14 = (ulong)uVar17;
    if (uVar17 < 0x10) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar14 & 0x7ffffff0;
      puVar13 = (undefined8 *)((long)pvVar8 + uVar2 * 4 + 0x20);
      uVar15 = uVar12;
      do {
        uVar15 = uVar15 - 0x10;
        puVar13[-3] = 0xffff0000ffff;
        puVar13[-4] = 0xffff0000ffff;
        puVar13[-1] = 0xffff0000ffff;
        puVar13[-2] = 0xffff0000ffff;
        puVar13[1] = 0xffff0000ffff;
        *puVar13 = 0xffff0000ffff;
        puVar13[3] = 0xffff0000ffff;
        puVar13[2] = 0xffff0000ffff;
        puVar13 = puVar13 + 8;
      } while (uVar15 != 0);
      if (uVar12 == uVar14) goto LAB_00b47b48;
    }
    lVar10 = uVar14 - uVar12;
    lVar16 = (long)pvVar8 + (uVar12 + uVar2) * 4 + 2;
    do {
      *(undefined4 *)(lVar16 + -2) = 0xffff;
      lVar16 = lVar16 + 4;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
LAB_00b47b48:
  pvVar11 = (void *)((long)pvVar8 + uVar2 * 4);
  if (0 < (int)param_3) {
    uVar14 = 0;
    do {
      lVar16 = uVar14 * (long)(int)param_6;
      if (param_7 == 2) {
        uVar17 = (uint)*(ushort *)(param_5 + lVar16);
        bVar3 = *(byte *)(param_4 + uVar14);
      }
      else if (param_7 == 1) {
        uVar17 = (uint)*(byte *)(param_5 + lVar16);
        bVar3 = *(byte *)(param_4 + uVar14);
      }
      else {
        uVar17 = *(uint *)(param_5 + lVar16);
        bVar3 = *(byte *)(param_4 + uVar14);
      }
      if (((bVar3 != 0) && (uVar5 = (uint)bVar3 - param_9, 0 < (int)uVar5)) &&
         (uVar17 >> (ulong)(uVar5 & 0x1f) == param_8)) {
        uVar6 = uVar5 - param_2;
        if (uVar6 == 0 || (int)uVar5 < (int)param_2) {
          uVar6 = param_2 - uVar5;
          if (uVar6 != 0x1f) {
            iVar7 = 1 << (ulong)(uVar6 & 0x1f);
            if (iVar7 < 2) {
              iVar7 = 1;
            }
            psVar9 = (short *)((long)pvVar8 +
                              (long)(int)(uVar17 << (ulong)(uVar6 & 0x1f) & uVar4 - 1) * 4 +
                              uVar2 * 4 + 2);
            do {
              if (*psVar9 != 0) {
                return 0xffffffff;
              }
              *psVar9 = (short)uVar5;
              iVar7 = iVar7 + -1;
              psVar9[-1] = (short)uVar14;
              psVar9 = psVar9 + 2;
            } while (iVar7 != 0);
          }
        }
        else {
          uVar17 = uVar17 >> (ulong)(uVar6 & 0x1f) & uVar4 - 1;
          iVar7 = (int)*(short *)((long)pvVar11 + (ulong)uVar17 * 4 + 2);
          if ((int)uVar6 <= -iVar7) {
            uVar6 = -iVar7;
          }
          *(short *)((long)pvVar11 + (ulong)uVar17 * 4 + 2) = -(short)uVar6;
        }
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != param_3);
  }
  if (param_2 != 0x1f) {
    lVar16 = 0;
    uVar17 = 0;
    if ((int)uVar4 < 2) {
      uVar4 = 1;
    }
    do {
      iVar7 = (int)*(short *)((long)pvVar11 + lVar16 + 2);
      if (iVar7 < 0) {
        uVar5 = -iVar7;
        if ((int)param_2 < (int)uVar5) {
          *(short *)((long)pvVar11 + lVar16 + 2) = -(short)param_2;
          uVar5 = param_2;
        }
        iVar7 = FUN_00b47a3c(param_1,uVar5,param_3,param_4,param_5,param_6,param_7,
                             param_8 << (ulong)(param_2 & 0x1f) | uVar17,param_9 + param_2);
        if (iVar7 < 0) {
          return 0xffffffff;
        }
        pvVar11 = (void *)(*(long *)(param_1 + 2) + uVar2 * 4);
        *(short *)(*(long *)(param_1 + 2) + uVar2 * 4 + lVar16) = (short)iVar7;
      }
      uVar17 = uVar17 + 1;
      lVar16 = lVar16 + 4;
    } while ((ulong)uVar4 * 4 != lVar16);
  }
  return uVar1;
}

