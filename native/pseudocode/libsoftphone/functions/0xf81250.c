// rea decompile_all
// name: FUN_00f81250
// address: 0xf81250
// body: available
// range: 0xf81250-0xf8297b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f813c0) */
/* WARNING: Removing unreachable block (ram,0x00f815f8) */
/* WARNING: Removing unreachable block (ram,0x00f81a28) */
/* WARNING: Removing unreachable block (ram,0x00f81ba0) */
/* WARNING: Removing unreachable block (ram,0x00f814f8) */
/* WARNING: Removing unreachable block (ram,0x00f82524) */
/* WARNING: Removing unreachable block (ram,0x00f8254c) */

int FUN_00f81250(long *param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  undefined8 *puVar9;
  ushort uVar10;
  int iVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  char *pcVar18;
  ulong uVar19;
  undefined1 *puVar20;
  ulong uVar21;
  undefined1 *puVar22;
  uint uVar23;
  ushort *puVar24;
  uint uVar25;
  ulong uVar26;
  undefined2 uVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  uint uVar30;
  uint uVar31;
  byte *pbVar32;
  byte *pbVar33;
  undefined1 *puVar34;
  uint uVar35;
  ulong uVar36;
  uint uVar37;
  ulong uVar38;
  int iVar39;
  uint *puVar40;
  ulong uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  int local_80;
  uint local_7c;
  undefined4 local_64;
  
  if ((((param_1 == (long *)0x0) || (puVar40 = (uint *)param_1[7], puVar40 == (uint *)0x0)) ||
      (puVar34 = (undefined1 *)param_1[3], puVar34 == (undefined1 *)0x0)) ||
     ((pbVar32 = (byte *)*param_1, pbVar32 == (byte *)0x0 && ((int)param_1[1] != 0)))) {
    return -2;
  }
  uVar16 = *puVar40;
  if (uVar16 == 0xb) {
    uVar16 = 0xc;
    *puVar40 = 0xc;
  }
  uVar5 = *(uint *)(param_1 + 1);
  uVar31 = *(uint *)(param_1 + 4);
  uVar36 = *(ulong *)(puVar40 + 0x12);
  uVar41 = (ulong)puVar40[0x14];
  puVar1 = puVar40 + 0x154;
  puVar2 = puVar40 + 0x22;
  puVar3 = puVar40 + 0xc4;
  uVar38 = (ulong)uVar5;
  local_80 = 0;
  local_7c = uVar31;
joined_r0x00f812f8:
  puVar20 = puVar34;
  if (0x1c < uVar16) {
    return -2;
  }
LAB_00f812fc:
  uVar37 = (uint)uVar38;
  uVar35 = (uint)uVar41;
  pbVar33 = pbVar32;
  iVar39 = 1;
  switch((ulong)(&switchD_00f81320::switchdataD_002fadf8)[uVar16] * 4 + 0xf81324) {
  case 0xf81324:
    uVar16 = puVar40[2];
    if (uVar16 != 0) {
      if (uVar35 < 0x10) {
        uVar41 = uVar41 & 0xffffffff;
        do {
          uVar37 = 0;
          if ((int)uVar38 == 0) goto LAB_00f827d4;
          pbVar33 = pbVar32 + 1;
          uVar38 = (ulong)((int)uVar38 - 1);
          uVar14 = uVar41 & 0x3f;
          uVar41 = uVar41 + 8;
          uVar36 = ((ulong)*pbVar32 << uVar14) + uVar36;
          pbVar32 = pbVar33;
        } while (uVar41 < 0x10);
      }
      pbVar32 = pbVar33;
      if (((uVar16 >> 1 & 1) == 0) || (uVar36 != 0x8b1f)) {
        puVar40[4] = 0;
        if (*(long *)(puVar40 + 10) != 0) {
          *(undefined4 *)(*(long *)(puVar40 + 10) + 0x48) = 0xffffffff;
        }
        if (((uVar16 & 1) == 0) ||
           (0x842108421084210 <
            (((ulong)(uint)((int)uVar36 << 8) & 0xff00) + (uVar36 >> 8)) * -0x1084210842108421)) {
          pcVar18 = "incorrect header check";
        }
        else {
          if ((uVar36 & 0xf) != 8) goto LAB_00f82754;
          uVar16 = (uint)(uVar36 >> 4) & 0xf;
          if (uVar16 + 8 <= puVar40[0xc]) {
            puVar40[5] = 0x100 << (ulong)uVar16;
            lVar13 = FUN_00f80ae8(0,0,0);
            uVar16 = 0xb;
            if ((uVar36 & 0x2000) != 0) {
              uVar16 = 9;
            }
            uVar41 = 0;
            *(long *)(puVar40 + 6) = lVar13;
            param_1[0xc] = lVar13;
            *puVar40 = uVar16;
            uVar36 = 0;
            break;
          }
          uVar36 = uVar36 >> 4;
          uVar41 = (ulong)((int)uVar41 - 4);
          pcVar18 = "invalid window size";
        }
        goto LAB_00f8250c;
      }
      uVar12 = FUN_00f80e28(0,0,0);
      *(undefined8 *)(puVar40 + 6) = uVar12;
      local_64 = CONCAT22(local_64._2_2_,0x8b1f);
      uVar12 = FUN_00f80e28(uVar12,&local_64,2);
      uVar36 = 0;
      uVar41 = 0;
      *(undefined8 *)(puVar40 + 6) = uVar12;
      *puVar40 = 1;
      uVar16 = 1;
      goto LAB_00f812fc;
    }
    uVar16 = 0xc;
LAB_00f8275c:
    *puVar40 = uVar16;
    break;
  case 0xf813c4:
    if (uVar35 < 0x10) {
      uVar41 = uVar41 & 0xffffffff;
      do {
        uVar37 = 0;
        if ((int)uVar38 == 0) goto LAB_00f827d4;
        pbVar33 = pbVar32 + 1;
        uVar38 = (ulong)((int)uVar38 - 1);
        uVar14 = uVar41 & 0x3f;
        uVar41 = uVar41 + 8;
        uVar36 = ((ulong)*pbVar32 << uVar14) + uVar36;
        pbVar32 = pbVar33;
      } while (uVar41 < 0x10);
    }
    uVar16 = (uint)uVar36;
    puVar40[4] = uVar16;
    if ((uVar16 & 0xff) != 8) {
LAB_00f82754:
      param_1[6] = (long)"unknown compression method";
LAB_00f82758:
      uVar16 = 0x1b;
      pbVar32 = pbVar33;
      goto LAB_00f8275c;
    }
    if ((uVar36 & 0xe000) == 0) {
      if (*(uint **)(puVar40 + 10) != (uint *)0x0) {
        **(uint **)(puVar40 + 10) = uVar16 >> 8 & 1;
      }
      if ((uVar16 >> 9 & 1) != 0) {
        local_64 = CONCAT22(local_64._2_2_,(short)uVar36);
        uVar12 = FUN_00f80e28(*(undefined8 *)(puVar40 + 6),&local_64,2);
        *(undefined8 *)(puVar40 + 6) = uVar12;
      }
      uVar41 = 0;
      uVar36 = 0;
      *puVar40 = 2;
      goto LAB_00f82034;
    }
    pcVar18 = "unknown header flags set";
    goto LAB_00f8250c;
  case 0xf81414:
    if (uVar35 < 0x20) {
LAB_00f82034:
      uVar41 = uVar41 & 0xffffffff;
      pbVar32 = pbVar33;
      do {
        uVar37 = 0;
        if ((int)uVar38 == 0) goto LAB_00f827d4;
        pbVar33 = pbVar32 + 1;
        uVar38 = (ulong)((int)uVar38 - 1);
        uVar14 = uVar41 & 0x3f;
        uVar41 = uVar41 + 8;
        uVar36 = ((ulong)*pbVar32 << uVar14) + uVar36;
        pbVar32 = pbVar33;
      } while (uVar41 < 0x20);
    }
    if (*(long *)(puVar40 + 10) != 0) {
      *(ulong *)(*(long *)(puVar40 + 10) + 8) = uVar36;
    }
    if ((*(byte *)((long)puVar40 + 0x11) >> 1 & 1) != 0) {
      local_64 = (undefined4)uVar36;
      uVar12 = FUN_00f80e28(*(undefined8 *)(puVar40 + 6),&local_64,4);
      *(undefined8 *)(puVar40 + 6) = uVar12;
    }
    uVar41 = 0;
    uVar36 = 0;
    *puVar40 = 3;
LAB_00f820a0:
    uVar41 = uVar41 & 0xffffffff;
    do {
      uVar37 = 0;
      if ((int)uVar38 == 0) goto LAB_00f827d4;
      pbVar33 = pbVar32 + 1;
      uVar38 = (ulong)((int)uVar38 - 1);
      uVar14 = uVar41 & 0x3f;
      uVar41 = uVar41 + 8;
      uVar36 = ((ulong)*pbVar32 << uVar14) + uVar36;
      pbVar32 = pbVar33;
    } while (uVar41 < 0x10);
    goto LAB_00f820c4;
  case 0xf81420:
    if (uVar35 < 0x10) goto LAB_00f820a0;
LAB_00f820c4:
    lVar13 = *(long *)(puVar40 + 10);
    if (lVar13 != 0) {
      *(uint *)(lVar13 + 0x10) = (uint)uVar36 & 0xff;
      *(int *)(lVar13 + 0x14) = (int)(uVar36 >> 8);
    }
    if ((*(byte *)((long)puVar40 + 0x11) >> 1 & 1) != 0) {
      local_64 = CONCAT22(local_64._2_2_,(short)uVar36);
      uVar12 = FUN_00f80e28(*(undefined8 *)(puVar40 + 6),&local_64,2);
      *(undefined8 *)(puVar40 + 6) = uVar12;
    }
    uVar36 = 0;
    uVar41 = 0;
    *puVar40 = 4;
    pbVar33 = pbVar32;
switchD_00f81320_caseD_f82114:
    uVar16 = puVar40[4];
    if ((uVar16 >> 10 & 1) == 0) {
      if (*(long *)(puVar40 + 10) != 0) {
        *(undefined8 *)(*(long *)(puVar40 + 10) + 0x18) = 0;
      }
    }
    else {
      if ((uint)uVar41 < 0x10) {
        uVar41 = uVar41 & 0xffffffff;
        pbVar32 = pbVar33;
        do {
          uVar37 = 0;
          if ((int)uVar38 == 0) goto LAB_00f827d4;
          pbVar33 = pbVar32 + 1;
          uVar38 = (ulong)((int)uVar38 - 1);
          uVar14 = uVar41 & 0x3f;
          uVar41 = uVar41 + 8;
          uVar36 = ((ulong)*pbVar32 << uVar14) + uVar36;
          pbVar32 = pbVar33;
        } while (uVar41 < 0x10);
      }
      puVar40[0x15] = (uint)uVar36;
      if (*(long *)(puVar40 + 10) != 0) {
        *(uint *)(*(long *)(puVar40 + 10) + 0x20) = (uint)uVar36;
      }
      if ((uVar16 >> 9 & 1) == 0) {
        uVar36 = 0;
        uVar41 = 0;
      }
      else {
        local_64 = CONCAT22(local_64._2_2_,(short)uVar36);
        uVar12 = FUN_00f80e28(*(undefined8 *)(puVar40 + 6),&local_64,2);
        uVar36 = 0;
        uVar41 = 0;
        *(undefined8 *)(puVar40 + 6) = uVar12;
      }
    }
    *puVar40 = 5;
    pbVar32 = pbVar33;
switchD_00f81320_caseD_f821ac:
    if ((*(byte *)((long)puVar40 + 0x11) >> 2 & 1) == 0) {
LAB_00f82244:
      puVar40[0x15] = 0;
      *puVar40 = 6;
switchD_00f81320_caseD_f82250:
      uVar35 = (uint)uVar41;
      iVar39 = (int)uVar38;
      if ((*(byte *)((long)puVar40 + 0x11) >> 3 & 1) == 0) {
        if (*(long *)(puVar40 + 10) != 0) {
          *(undefined8 *)(*(long *)(puVar40 + 10) + 0x28) = 0;
        }
LAB_00f822f8:
        puVar40[0x15] = 0;
        *puVar40 = 7;
switchD_00f81320_caseD_f82304:
        uVar35 = (uint)uVar41;
        iVar39 = (int)uVar38;
        if ((*(byte *)((long)puVar40 + 0x11) >> 4 & 1) == 0) {
          if (*(long *)(puVar40 + 10) != 0) {
            *(undefined8 *)(*(long *)(puVar40 + 10) + 0x38) = 0;
          }
        }
        else {
          uVar37 = 0;
          if (iVar39 == 0) goto LAB_00f827d4;
          uVar14 = 0;
          do {
            lVar13 = *(long *)(puVar40 + 10);
            bVar6 = pbVar32[uVar14];
            uVar14 = uVar14 + 1;
            if ((lVar13 != 0) && (lVar17 = *(long *)(lVar13 + 0x38), lVar17 != 0)) {
              uVar16 = puVar40[0x15];
              if (uVar16 < *(uint *)(lVar13 + 0x40)) {
                puVar40[0x15] = uVar16 + 1;
                *(byte *)(lVar17 + (ulong)uVar16) = bVar6;
              }
            }
          } while ((bVar6 != 0) && (uVar14 < (uVar38 & 0xffffffff)));
          if ((*(byte *)((long)puVar40 + 0x11) >> 1 & 1) != 0) {
            uVar12 = FUN_00f80e28(*(undefined8 *)(puVar40 + 6),pbVar32,uVar14 & 0xffffffff);
            *(undefined8 *)(puVar40 + 6) = uVar12;
          }
          pbVar32 = pbVar32 + uVar14;
          if (bVar6 != 0) goto LAB_00f82924;
          uVar38 = (uVar38 & 0xffffffff) - uVar14;
        }
        *puVar40 = 8;
        pbVar33 = pbVar32;
switchD_00f81320_caseD_f823b4:
        if ((puVar40[4] >> 9 & 1) != 0) {
          if ((uint)uVar41 < 0x10) {
            uVar41 = uVar41 & 0xffffffff;
            pbVar32 = pbVar33;
            do {
              uVar37 = 0;
              if ((int)uVar38 == 0) goto LAB_00f827d4;
              pbVar33 = pbVar32 + 1;
              uVar38 = (ulong)((int)uVar38 - 1);
              uVar14 = uVar41 & 0x3f;
              uVar41 = uVar41 + 8;
              uVar36 = ((ulong)*pbVar32 << uVar14) + uVar36;
              pbVar32 = pbVar33;
            } while (uVar41 < 0x10);
          }
          if (uVar36 != (ushort)puVar40[6]) {
            pcVar18 = "header crc mismatch";
            goto LAB_00f8250c;
          }
          uVar36 = 0;
          uVar41 = 0;
        }
        lVar13 = *(long *)(puVar40 + 10);
        if (lVar13 != 0) {
          *(uint *)(lVar13 + 0x44) = puVar40[4] >> 9 & 1;
          *(undefined4 *)(lVar13 + 0x48) = 1;
        }
        lVar13 = FUN_00f80e28(0,0,0);
        *(long *)(puVar40 + 6) = lVar13;
        param_1[0xc] = lVar13;
        *puVar40 = 0xb;
LAB_00f82430:
        uVar16 = *puVar40;
        pbVar32 = pbVar33;
        break;
      }
      uVar37 = 0;
      if (iVar39 != 0) {
        uVar14 = 0;
        do {
          lVar13 = *(long *)(puVar40 + 10);
          bVar6 = pbVar32[uVar14];
          uVar14 = uVar14 + 1;
          if ((lVar13 != 0) && (lVar17 = *(long *)(lVar13 + 0x28), lVar17 != 0)) {
            uVar16 = puVar40[0x15];
            if (uVar16 < *(uint *)(lVar13 + 0x30)) {
              puVar40[0x15] = uVar16 + 1;
              *(byte *)(lVar17 + (ulong)uVar16) = bVar6;
            }
          }
        } while ((bVar6 != 0) && (uVar14 < (uVar38 & 0xffffffff)));
        if ((*(byte *)((long)puVar40 + 0x11) >> 1 & 1) != 0) {
          uVar12 = FUN_00f80e28(*(undefined8 *)(puVar40 + 6),pbVar32,uVar14 & 0xffffffff);
          *(undefined8 *)(puVar40 + 6) = uVar12;
        }
        pbVar32 = pbVar32 + uVar14;
        if (bVar6 == 0) {
          uVar38 = (uVar38 & 0xffffffff) - uVar14;
          goto LAB_00f822f8;
        }
LAB_00f82924:
        uVar37 = iVar39 - (int)uVar14;
        iVar39 = local_80;
        goto switchD_00f81320_caseD_f827d8;
      }
    }
    else {
      uVar35 = puVar40[0x15];
      uVar37 = (uint)uVar38;
      uVar16 = uVar37;
      if (uVar35 <= uVar37) {
        uVar16 = uVar35;
      }
      if (uVar16 != 0) {
        lVar13 = *(long *)(puVar40 + 10);
        if ((lVar13 != 0) && (*(long *)(lVar13 + 0x18) != 0)) {
          uVar35 = *(int *)(lVar13 + 0x20) - uVar35;
          uVar15 = *(uint *)(lVar13 + 0x24) - uVar35;
          if (uVar35 + uVar16 <= *(uint *)(lVar13 + 0x24)) {
            uVar15 = uVar16;
          }
          memcpy((void *)(*(long *)(lVar13 + 0x18) + (ulong)uVar35),pbVar32,(ulong)uVar15);
        }
        if ((*(byte *)((long)puVar40 + 0x11) >> 1 & 1) != 0) {
          uVar12 = FUN_00f80e28(*(undefined8 *)(puVar40 + 6),pbVar32,uVar16);
          *(undefined8 *)(puVar40 + 6) = uVar12;
        }
        uVar38 = (ulong)(uVar37 - uVar16);
        pbVar32 = pbVar32 + uVar16;
        uVar35 = puVar40[0x15] - uVar16;
        puVar40[0x15] = uVar35;
      }
      uVar37 = (uint)uVar38;
      if (uVar35 == 0) goto LAB_00f82244;
    }
LAB_00f827d4:
    uVar35 = (uint)uVar41;
    iVar39 = local_80;
    goto switchD_00f81320_caseD_f827d8;
  case 0xf8142c:
    if (uVar35 < 0x20) {
      uVar41 = uVar41 & 0xffffffff;
      do {
        uVar37 = 0;
        if ((int)uVar38 == 0) goto LAB_00f827d4;
        pbVar33 = pbVar32 + 1;
        uVar38 = (ulong)((int)uVar38 - 1);
        uVar14 = uVar41 & 0x3f;
        uVar41 = uVar41 + 8;
        uVar36 = ((ulong)*pbVar32 << uVar14) + uVar36;
        pbVar32 = pbVar33;
      } while (uVar41 < 0x20);
    }
    uVar41 = 0;
    uVar14 = uVar36 >> 8 & 0xff00 | uVar36 >> 0x18 & 0xff |
             (ulong)(uint)((int)uVar36 << 8) & 0xff0000 | (ulong)(uint)((int)uVar36 << 0x18);
    uVar36 = 0;
    *(ulong *)(puVar40 + 6) = uVar14;
    param_1[0xc] = uVar14;
    *puVar40 = 10;
  case 0xf81490:
    if (puVar40[3] == 0) {
      param_1[3] = (long)puVar20;
      *(uint *)(param_1 + 4) = uVar31;
      *param_1 = (long)pbVar33;
      *(int *)(param_1 + 1) = (int)uVar38;
      *(ulong *)(puVar40 + 0x12) = uVar36;
      puVar40[0x14] = (uint)uVar41;
      return 2;
    }
    lVar13 = FUN_00f80ae8(0,0,0);
    *(long *)(puVar40 + 6) = lVar13;
    param_1[0xc] = lVar13;
    *puVar40 = 0xb;
    pbVar32 = pbVar33;
switchD_00f81320_caseD_f814c4:
    uVar37 = (uint)uVar38;
    if (param_2 == 5) goto LAB_00f827d4;
switchD_00f81320_caseD_f814d0:
    uVar35 = (uint)uVar41;
    if (puVar40[1] == 0) {
      pbVar33 = pbVar32;
      if (uVar35 < 3) {
        uVar37 = 0;
        if ((int)uVar38 == 0) goto LAB_00f827d4;
        pbVar33 = pbVar32 + 1;
        uVar35 = uVar35 + 8;
        uVar38 = (ulong)((int)uVar38 - 1);
        uVar36 = ((ulong)*pbVar32 << (uVar41 & 0x3f)) + uVar36;
      }
      puVar40[1] = (uint)uVar36 & 1;
      uVar16 = 0xd;
      switch((uint)uVar36 >> 1 & 3) {
      case 1:
        *(undefined **)(puVar40 + 0x1a) = &UNK_002fb660;
        *(undefined **)(puVar40 + 0x18) = &UNK_002fae60;
        puVar40[0x1c] = 9;
        puVar40[0x1d] = 5;
        uVar16 = 0x12;
        break;
      case 2:
        uVar16 = 0xf;
        break;
      case 3:
        param_1[6] = (long)"invalid block type";
        uVar16 = 0x1b;
      }
      *puVar40 = uVar16;
      uVar36 = uVar36 >> 3;
      uVar41 = (ulong)(uVar35 - 3);
      pbVar32 = pbVar33;
      break;
    }
    uVar36 = uVar36 >> (uVar35 & 7);
    uVar41 = (ulong)(uVar35 - (uVar35 & 7));
    *puVar40 = 0x18;
    uVar16 = 0x18;
    goto LAB_00f812fc;
  case 0xf814c4:
    goto switchD_00f81320_caseD_f814c4;
  case 0xf814d0:
    goto switchD_00f81320_caseD_f814d0;
  case 0xf81578:
    uVar16 = uVar35 - (uVar35 & 7);
    uVar41 = (ulong)uVar16;
    uVar36 = uVar36 >> (uVar35 & 7);
    if (uVar16 < 0x20) {
      do {
        uVar37 = 0;
        if ((int)uVar38 == 0) goto LAB_00f827d4;
        pbVar33 = pbVar32 + 1;
        uVar38 = (ulong)((int)uVar38 - 1);
        uVar14 = uVar41 & 0x3f;
        uVar41 = uVar41 + 8;
        uVar36 = ((ulong)*pbVar32 << uVar14) + uVar36;
        pbVar32 = pbVar33;
      } while (uVar41 < 0x20);
    }
    uVar37 = (uint)uVar38;
    if ((uVar36 >> 0x10 ^ 0xffff) != (uVar36 & 0xffff)) {
      pcVar18 = "invalid stored block lengths";
      goto LAB_00f8250c;
    }
    uVar41 = 0;
    uVar14 = uVar36 & 0xffff;
    uVar16 = (uint)uVar36 & 0xffff;
    uVar36 = 0;
    puVar40[0x15] = uVar16;
    *puVar40 = 0xe;
    if (uVar14 != 0) goto LAB_00f81608;
LAB_00f815e0:
    *puVar40 = 0xb;
    uVar16 = 0xb;
    pbVar32 = pbVar33;
    goto LAB_00f812fc;
  case 0xf815fc:
    uVar16 = puVar40[0x15];
    if (uVar16 == 0) goto LAB_00f815e0;
LAB_00f81608:
    uVar35 = (uint)uVar41;
    uVar15 = uVar37;
    if (uVar16 <= uVar37) {
      uVar15 = uVar16;
    }
    uVar16 = uVar31;
    if (uVar15 <= uVar31) {
      uVar16 = uVar15;
    }
    if (uVar16 == 0) {
      pbVar32 = pbVar33;
      iVar39 = local_80;
      goto switchD_00f81320_caseD_f827d8;
    }
    uVar14 = (ulong)uVar16;
    memcpy(puVar20,pbVar33,uVar14);
    uVar31 = uVar31 - uVar16;
    uVar38 = (ulong)(uVar37 - uVar16);
    puVar40[0x15] = puVar40[0x15] - uVar16;
    uVar16 = *puVar40;
    puVar20 = puVar20 + uVar14;
    pbVar32 = pbVar33 + uVar14;
    break;
  case 0xf81674:
    if (uVar35 < 0xe) {
      uVar41 = uVar41 & 0xffffffff;
      do {
        uVar37 = 0;
        if ((int)uVar38 == 0) goto LAB_00f827d4;
        pbVar33 = pbVar32 + 1;
        uVar38 = (ulong)((int)uVar38 - 1);
        uVar14 = uVar41 & 0x3f;
        uVar41 = uVar41 + 8;
        uVar36 = ((ulong)*pbVar32 << uVar14) + uVar36;
        pbVar32 = pbVar33;
      } while (uVar41 < 0xe);
    }
    uVar16 = (uint)uVar36;
    uVar35 = uVar16 >> 5 & 0x1f;
    uVar37 = (uVar16 & 0x1f) + 0x101;
    uVar36 = uVar36 >> 0xe;
    uVar16 = (uVar16 >> 10 & 0xf) + 4;
    uVar41 = (ulong)((int)uVar41 - 0xe);
    puVar40[0x1e] = uVar16;
    puVar40[0x1f] = uVar37;
    puVar40[0x20] = uVar35 + 1;
    if ((uVar37 < 0x11f) && (uVar35 < 0x1e)) {
      uVar14 = 0;
      puVar40[0x21] = 0;
      *puVar40 = 0x10;
LAB_00f816fc:
      iVar39 = (int)uVar38;
      uVar37 = (uint)uVar41;
      pbVar32 = pbVar33;
      do {
        iVar11 = (int)uVar41;
        pbVar33 = pbVar32;
        if (uVar37 < 3) {
          uVar37 = 0;
          if (iVar39 == 0) goto LAB_00f827d4;
          pbVar33 = pbVar32 + 1;
          iVar11 = iVar11 + 8;
          uVar38 = (ulong)(iVar39 - 1);
          uVar36 = ((ulong)*pbVar32 << (uVar41 & 0x3f)) + uVar36;
        }
        iVar39 = (int)uVar38;
        uVar7 = (&DAT_002fae3a)[uVar14];
        uVar14 = uVar14 + 1;
        uVar10 = (ushort)uVar36;
        uVar36 = uVar36 >> 3;
        uVar37 = iVar11 - 3;
        uVar41 = (ulong)uVar37;
        puVar40[0x21] = (uint)uVar14;
        *(ushort *)((long)puVar40 + (ulong)uVar7 * 2 + 0x90) = uVar10 & 7;
        pbVar32 = pbVar33;
      } while ((uint)uVar14 < uVar16);
      goto LAB_00f81758;
    }
    pcVar18 = "too many length or distance symbols";
LAB_00f8250c:
    param_1[6] = (long)pcVar18;
    *puVar40 = 0x1b;
    uVar16 = 0x1b;
    pbVar32 = pbVar33;
    goto LAB_00f812fc;
  case 0xf816ec:
    uVar14 = (ulong)puVar40[0x21];
    uVar16 = puVar40[0x1e];
    if (puVar40[0x21] < uVar16) goto LAB_00f816fc;
LAB_00f81758:
    if ((uint)uVar14 < 0x13) {
      uVar14 = uVar14 & 0xffffffff;
      uVar19 = 0x13 - uVar14;
      if (uVar19 < 2) {
LAB_00f817ac:
        do {
          puVar24 = &DAT_002fae3a + uVar14;
          uVar14 = uVar14 + 1;
          *(undefined2 *)((long)puVar40 + (ulong)*puVar24 * 2 + 0x90) = 0;
        } while (uVar14 != 0x13);
      }
      else {
        uVar21 = uVar19 & 0xfffffffffffffffe;
        lVar13 = uVar14 * 2;
        uVar14 = uVar21 + uVar14;
        puVar24 = (ushort *)(&DAT_002fae3c + lVar13);
        uVar26 = uVar21;
        do {
          uVar7 = *puVar24;
          uVar26 = uVar26 - 2;
          *(undefined2 *)((long)puVar40 + (ulong)puVar24[-1] * 2 + 0x90) = 0;
          *(undefined2 *)((long)puVar40 + (ulong)uVar7 * 2 + 0x90) = 0;
          puVar24 = puVar24 + 2;
        } while (uVar26 != 0);
        if (uVar19 != uVar21) goto LAB_00f817ac;
      }
      puVar40[0x21] = 0x13;
    }
    *(uint **)(puVar40 + 0x22) = puVar1;
    *(uint **)(puVar40 + 0x18) = puVar1;
    puVar40[0x1c] = 7;
    local_80 = FUN_00f83250(0,puVar40 + 0x24,0x13,puVar2,puVar40 + 0x1c,puVar3);
    if (local_80 == 0) {
      puVar40[0x21] = 0;
      *puVar40 = 0x11;
      uVar16 = 0;
      local_80 = 0;
      goto LAB_00f81c04;
    }
    param_1[6] = (long)"invalid code lengths set";
    *puVar40 = 0x1b;
    goto LAB_00f82430;
  case 0xf81810:
    uVar16 = puVar40[0x21];
LAB_00f81c04:
    uVar15 = puVar40[0x1f];
    uVar35 = puVar40[0x20] + uVar15;
    if (uVar16 < uVar35) {
      lVar13 = *(long *)(puVar40 + 0x18);
      uVar8 = ~(-1 << (ulong)(puVar40[0x1c] & 0x1f));
      do {
        while( true ) {
          uVar19 = (ulong)(uVar8 & (uint)uVar36);
          bVar6 = *(byte *)(lVar13 + uVar19 * 4 + 1);
          uVar14 = (ulong)bVar6;
          if ((uint)uVar41 < (uint)bVar6) {
            uVar41 = uVar41 & 0xffffffff;
            pbVar32 = pbVar33;
            do {
              uVar37 = 0;
              if ((int)uVar38 == 0) goto LAB_00f827d4;
              pbVar33 = pbVar32 + 1;
              uVar38 = (ulong)((int)uVar38 - 1);
              uVar36 = ((ulong)*pbVar32 << (uVar41 & 0x3f)) + uVar36;
              uVar37 = uVar8 & (uint)uVar36;
              uVar14 = (ulong)*(byte *)(lVar13 + (ulong)uVar37 * 4 + 1);
              uVar41 = uVar41 + 8;
              pbVar32 = pbVar33;
            } while (uVar41 < uVar14);
            uVar19 = (ulong)uVar37;
          }
          uVar7 = *(ushort *)(lVar13 + uVar19 * 4 + 2);
          uVar23 = (uint)uVar14;
          uVar37 = (uint)uVar41;
          pbVar32 = pbVar33;
          if (0xf < uVar7) break;
          if (uVar37 < uVar23) {
            uVar41 = uVar41 & 0xffffffff;
            do {
              uVar37 = 0;
              if ((int)uVar38 == 0) goto LAB_00f827d4;
              pbVar33 = pbVar32 + 1;
              uVar38 = (ulong)((int)uVar38 - 1);
              uVar19 = uVar41 & 0x3f;
              uVar41 = uVar41 + 8;
              uVar36 = ((ulong)*pbVar32 << uVar19) + uVar36;
              pbVar32 = pbVar33;
            } while (uVar41 < uVar14);
          }
          uVar36 = uVar36 >> (uVar14 & 0x3f);
          uVar41 = (ulong)((int)uVar41 - uVar23);
          uVar14 = (ulong)uVar16;
          uVar16 = uVar16 + 1;
          puVar40[0x21] = uVar16;
          *(ushort *)((long)puVar40 + uVar14 * 2 + 0x90) = uVar7;
          if (uVar35 <= uVar16) goto LAB_00f81e70;
        }
        if (uVar7 == 0x10) {
          if (uVar37 < uVar23 + 2) {
            uVar41 = uVar41 & 0xffffffff;
            do {
              uVar37 = 0;
              if ((int)uVar38 == 0) goto LAB_00f827d4;
              pbVar33 = pbVar32 + 1;
              uVar38 = (ulong)((int)uVar38 - 1);
              uVar19 = uVar41 & 0x3f;
              uVar41 = uVar41 + 8;
              uVar36 = ((ulong)*pbVar32 << uVar19) + uVar36;
              pbVar32 = pbVar33;
            } while (uVar41 < uVar23 + 2);
          }
          uVar36 = uVar36 >> (uVar14 & 0x3f);
          uVar23 = (int)uVar41 - uVar23;
          uVar41 = (ulong)uVar23;
          if (uVar16 != 0) {
            uVar27 = *(undefined2 *)((long)puVar40 + (ulong)(uVar16 - 1) * 2 + 0x90);
            uVar37 = ((uint)uVar36 & 3) + 3;
            uVar36 = uVar36 >> 2;
            uVar41 = (ulong)(uVar23 - 2);
            goto LAB_00f81de0;
          }
LAB_00f82770:
          param_1[6] = (long)"invalid bit length repeat";
          goto LAB_00f82758;
        }
        if (uVar7 == 0x11) {
          if (uVar37 < uVar23 + 3) {
            uVar41 = uVar41 & 0xffffffff;
            do {
              uVar37 = 0;
              if ((int)uVar38 == 0) goto LAB_00f827d4;
              pbVar33 = pbVar32 + 1;
              uVar38 = (ulong)((int)uVar38 - 1);
              uVar19 = uVar41 & 0x3f;
              uVar41 = uVar41 + 8;
              uVar36 = ((ulong)*pbVar32 << uVar19) + uVar36;
              pbVar32 = pbVar33;
            } while (uVar41 < uVar23 + 3);
          }
          uVar14 = uVar36 >> (uVar14 & 0x3f);
          uVar27 = 0;
          uVar36 = uVar14 >> 3;
          uVar37 = ((uint)uVar14 & 7) + 3;
          uVar41 = (ulong)(((int)uVar41 - uVar23) - 3);
        }
        else {
          if (uVar37 < uVar23 + 7) {
            uVar41 = uVar41 & 0xffffffff;
            do {
              uVar37 = 0;
              if ((int)uVar38 == 0) goto LAB_00f827d4;
              pbVar33 = pbVar32 + 1;
              uVar38 = (ulong)((int)uVar38 - 1);
              uVar19 = uVar41 & 0x3f;
              uVar41 = uVar41 + 8;
              uVar36 = ((ulong)*pbVar32 << uVar19) + uVar36;
              pbVar32 = pbVar33;
            } while (uVar41 < uVar23 + 7);
          }
          uVar14 = uVar36 >> (uVar14 & 0x3f);
          uVar27 = 0;
          uVar36 = uVar14 >> 7;
          uVar37 = ((uint)uVar14 & 0x7f) + 0xb;
          uVar41 = (ulong)(((int)uVar41 - uVar23) - 7);
        }
LAB_00f81de0:
        if (uVar35 < uVar37 + uVar16) goto LAB_00f82770;
        if ((uVar37 < 0x10) || (~uVar16 < uVar37 - 1)) {
          uVar23 = uVar16;
          uVar25 = uVar37;
LAB_00f81e0c:
          do {
            uVar25 = uVar25 - 1;
            *(undefined2 *)((long)puVar40 + (ulong)uVar23 * 2 + 0x90) = uVar27;
            uVar16 = uVar23 + 1;
            uVar23 = uVar23 + 1;
          } while (uVar25 != 0);
        }
        else {
          uVar4 = uVar37 & 0xf0;
          uVar23 = uVar16 + uVar4;
          uVar25 = uVar37 - uVar4;
          uVar12 = CONCAT26(uVar27,CONCAT24(uVar27,CONCAT22(uVar27,uVar27)));
          uVar42 = CONCAT26(uVar27,CONCAT24(uVar27,CONCAT22(uVar27,uVar27)));
          uVar30 = uVar4;
          do {
            uVar30 = uVar30 - 0x10;
            *(undefined8 *)((long)puVar40 + (ulong)uVar16 * 2 + 0x98) = uVar42;
            *(undefined8 *)((long)puVar40 + (ulong)uVar16 * 2 + 0x90) = uVar12;
            *(undefined8 *)((long)puVar40 + (ulong)uVar16 * 2 + 0xa8) = uVar42;
            *(undefined8 *)((long)puVar40 + (ulong)uVar16 * 2 + 0xa0) = uVar12;
            uVar16 = uVar16 + 0x10;
          } while (uVar30 != 0);
          uVar16 = uVar23;
          if (uVar37 != uVar4) goto LAB_00f81e0c;
        }
        puVar40[0x21] = uVar16;
      } while (uVar16 < uVar35);
    }
LAB_00f81e70:
    *(uint **)(puVar40 + 0x22) = puVar1;
    *(uint **)(puVar40 + 0x18) = puVar1;
    puVar40[0x1c] = 9;
    local_80 = FUN_00f83250(1,puVar40 + 0x24,uVar15,puVar2,puVar40 + 0x1c,puVar3);
    if (local_80 == 0) {
      *(undefined8 *)(puVar40 + 0x1a) = *(undefined8 *)(puVar40 + 0x22);
      puVar40[0x1d] = 6;
      local_80 = FUN_00f83250(2,(long)puVar40 + (ulong)puVar40[0x1f] * 2 + 0x90,puVar40[0x20],puVar2
                              ,puVar40 + 0x1d,puVar3);
      if (local_80 == 0) {
        *puVar40 = 0x12;
        local_80 = 0;
        goto switchD_00f81320_caseD_f82570;
      }
      param_1[6] = (long)"invalid distances set";
      *puVar40 = 0x1b;
    }
    else {
      param_1[6] = (long)"invalid literal/lengths set";
      *puVar40 = 0x1b;
    }
    uVar16 = *puVar40;
    pbVar32 = pbVar33;
    break;
  case 0xf81818:
    uVar16 = puVar40[0x17];
joined_r0x00f8181c:
    if (uVar16 != 0) {
      uVar37 = (uint)uVar41;
      while (uVar37 < uVar16) {
        uVar37 = 0;
        if ((int)uVar38 == 0) goto LAB_00f827d4;
        uVar38 = (ulong)((int)uVar38 - 1);
        uVar14 = uVar41 & 0x3f;
        uVar37 = (int)uVar41 + 8;
        uVar41 = (ulong)uVar37;
        uVar36 = ((ulong)*pbVar32 << uVar14) + uVar36;
        pbVar32 = pbVar32 + 1;
      }
      uVar35 = (uint)uVar36;
      uVar36 = uVar36 >> ((ulong)uVar16 & 0x3f);
      uVar41 = (ulong)(uVar37 - uVar16);
      puVar40[0x15] = puVar40[0x15] + (uVar35 & (-1 << (ulong)(uVar16 & 0x1f) ^ 0xffffffffU));
    }
    *puVar40 = 0x14;
    pbVar33 = pbVar32;
  case 0xf81870:
    goto switchD_00f81320_caseD_f81870;
  case 0xf81990:
    uVar16 = puVar40[0x17];
    if (uVar16 != 0) goto LAB_00f81998;
    goto LAB_00f81988;
  case 0xf81a04:
    if (uVar31 == 0) goto LAB_00f827d4;
    uVar31 = uVar31 - 1;
    *puVar20 = (char)puVar40[0x15];
    *puVar40 = 0x12;
    uVar16 = 0x12;
    puVar20 = puVar20 + 1;
    goto LAB_00f812fc;
  case 0xf81a2c:
    if (puVar40[2] == 0) {
LAB_00f824b4:
      *puVar40 = 0x19;
      goto switchD_00f81320_caseD_f824bc;
    }
    if (uVar35 < 0x20) {
      uVar41 = uVar41 & 0xffffffff;
      do {
        uVar37 = 0;
        if ((int)uVar38 == 0) goto LAB_00f827d4;
        pbVar33 = pbVar32 + 1;
        uVar38 = (ulong)((int)uVar38 - 1);
        uVar14 = uVar41 & 0x3f;
        uVar41 = uVar41 + 8;
        uVar36 = ((ulong)*pbVar32 << uVar14) + uVar36;
        pbVar32 = pbVar33;
      } while (uVar41 < 0x20);
    }
    uVar14 = (ulong)(local_7c - uVar31);
    param_1[5] = param_1[5] + uVar14;
    *(ulong *)(puVar40 + 8) = *(long *)(puVar40 + 8) + uVar14;
    if (local_7c - uVar31 != 0) {
      if (puVar40[4] == 0) {
        lVar13 = FUN_00f80ae8(*(undefined8 *)(puVar40 + 6),(long)puVar20 - uVar14);
      }
      else {
        lVar13 = FUN_00f80e28();
      }
      *(long *)(puVar40 + 6) = lVar13;
      param_1[0xc] = lVar13;
    }
    uVar14 = uVar36;
    if (puVar40[4] == 0) {
      uVar14 = uVar36 >> 8 & 0xff00 | uVar36 >> 0x18 & 0xff |
               (ulong)(uint)((int)uVar36 << 8) & 0xff0000 | (ulong)(uint)((int)uVar36 << 0x18);
    }
    local_7c = uVar31;
    if (uVar14 == *(ulong *)(puVar40 + 6)) {
      uVar36 = 0;
      uVar41 = 0;
      goto LAB_00f824b4;
    }
    param_1[6] = (long)"incorrect data check";
    *puVar40 = 0x1b;
    uVar16 = 0x1b;
    pbVar32 = pbVar33;
    goto LAB_00f812fc;
  case 0xf81aa4:
    goto switchD_00f81320_caseD_f81aa4;
  case 0xf82114:
    goto switchD_00f81320_caseD_f82114;
  case 0xf821ac:
    goto switchD_00f81320_caseD_f821ac;
  case 0xf82250:
    goto switchD_00f81320_caseD_f82250;
  case 0xf82304:
    goto switchD_00f81320_caseD_f82304;
  case 0xf823b4:
    goto switchD_00f81320_caseD_f823b4;
  case 0xf824bc:
switchD_00f81320_caseD_f824bc:
    uVar37 = (uint)uVar38;
    uVar35 = (uint)uVar41;
    if ((puVar40[2] != 0) && (puVar40[4] != 0)) {
      if (uVar35 < 0x20) {
        uVar41 = uVar41 & 0xffffffff;
        pbVar32 = pbVar33;
        do {
          uVar37 = 0;
          if ((int)uVar38 == 0) goto LAB_00f827d4;
          pbVar33 = pbVar32 + 1;
          uVar38 = (ulong)((int)uVar38 - 1);
          uVar14 = uVar41 & 0x3f;
          uVar41 = uVar41 + 8;
          uVar36 = ((ulong)*pbVar32 << uVar14) + uVar36;
          pbVar32 = pbVar33;
        } while (uVar41 < 0x20);
      }
      uVar37 = (uint)uVar38;
      if (uVar36 != puVar40[8]) {
        pcVar18 = "incorrect length check";
        goto LAB_00f8250c;
      }
      uVar36 = 0;
      uVar35 = 0;
    }
    *puVar40 = 0x1a;
    pbVar32 = pbVar33;
    iVar39 = 1;
    goto switchD_00f81320_caseD_f827d8;
  case 0xf82570:
switchD_00f81320_caseD_f82570:
    if ((uVar31 < 0x102) || ((uint)uVar38 < 6)) {
      lVar13 = *(long *)(puVar40 + 0x18);
      uVar16 = -1 << (ulong)(puVar40[0x1c] & 0x1f);
      uVar19 = (ulong)((uint)uVar36 & (uVar16 ^ 0xffffffff));
      bVar6 = *(byte *)(lVar13 + uVar19 * 4 + 1);
      uVar14 = (ulong)bVar6;
      if ((uint)uVar41 < (uint)bVar6) {
        uVar41 = uVar41 & 0xffffffff;
        pbVar32 = pbVar33;
        do {
          uVar37 = 0;
          if ((int)uVar38 == 0) goto LAB_00f827d4;
          pbVar33 = pbVar32 + 1;
          uVar38 = (ulong)((int)uVar38 - 1);
          uVar36 = ((ulong)*pbVar32 << (uVar41 & 0x3f)) + uVar36;
          uVar37 = ~uVar16 & (uint)uVar36;
          uVar14 = (ulong)*(byte *)(lVar13 + (ulong)uVar37 * 4 + 1);
          uVar41 = uVar41 + 8;
          pbVar32 = pbVar33;
        } while (uVar41 < uVar14);
        uVar19 = (ulong)uVar37;
      }
      uVar37 = (uint)uVar41;
      pbVar32 = (byte *)(lVar13 + uVar19 * 4);
      bVar6 = *pbVar32;
      uVar16 = (uint)bVar6;
      uVar7 = *(ushort *)(pbVar32 + 2);
      uVar35 = (uint)uVar7;
      uVar19 = uVar14;
      if ((bVar6 != 0) && ((bVar6 & 0xf0) == 0)) {
        uVar15 = (uint)uVar14;
        uVar16 = -1 << (ulong)(uVar15 + bVar6 & 0x1f);
        uVar26 = (ulong)((((uint)uVar36 & (uVar16 ^ 0xffffffff)) >> (ulong)(uVar15 & 0x1f)) +
                        (uint)uVar7);
        bVar6 = *(byte *)(lVar13 + uVar26 * 4 + 1);
        uVar19 = (ulong)bVar6;
        if (uVar37 < uVar15 + bVar6) {
          uVar41 = uVar41 & 0xffffffff;
          pbVar32 = pbVar33;
          do {
            uVar37 = 0;
            if ((int)uVar38 == 0) goto LAB_00f827d4;
            pbVar33 = pbVar32 + 1;
            uVar38 = (ulong)((int)uVar38 - 1);
            uVar36 = ((ulong)*pbVar32 << (uVar41 & 0x3f)) + uVar36;
            uVar37 = (((uint)uVar36 & ~uVar16) >> (ulong)(uVar15 & 0x1f)) + (uint)uVar7;
            uVar19 = (ulong)*(byte *)(lVar13 + (ulong)uVar37 * 4 + 1);
            uVar41 = uVar41 + 8;
            pbVar32 = pbVar33;
          } while (uVar41 < uVar14 + uVar19);
          uVar26 = (ulong)uVar37;
        }
        pbVar32 = (byte *)(lVar13 + uVar26 * 4);
        uVar35 = (uint)*(ushort *)(pbVar32 + 2);
        uVar16 = (uint)*pbVar32;
        uVar36 = uVar36 >> (uVar14 & 0x3f);
        uVar37 = (int)uVar41 - uVar15;
      }
      uVar36 = uVar36 >> (uVar19 & 0x3f);
      uVar41 = (ulong)(uVar37 - (int)uVar19);
      puVar40[0x15] = uVar35;
      pbVar32 = pbVar33;
      if (uVar16 == 0) {
        uVar16 = 0x17;
      }
      else {
        if ((uVar16 >> 5 & 1) == 0) {
          if ((uVar16 >> 6 & 1) == 0) {
            uVar16 = uVar16 & 0xf;
            puVar40[0x17] = uVar16;
            *puVar40 = 0x13;
            goto joined_r0x00f8181c;
          }
          pcVar18 = "invalid literal/length code";
          goto LAB_00f8250c;
        }
        uVar16 = 0xb;
      }
      goto LAB_00f8275c;
    }
    param_1[3] = (long)puVar20;
    *(uint *)(param_1 + 4) = uVar31;
    *param_1 = (long)pbVar33;
    *(uint *)(param_1 + 1) = (uint)uVar38;
    *(ulong *)(puVar40 + 0x12) = uVar36;
    puVar40[0x14] = (uint)uVar41;
    FUN_00f82b10(param_1,local_7c);
    puVar20 = (undefined1 *)param_1[3];
    uVar31 = *(uint *)(param_1 + 4);
    uVar38 = (ulong)*(uint *)(param_1 + 1);
    uVar36 = *(ulong *)(puVar40 + 0x12);
    uVar41 = (ulong)puVar40[0x14];
    uVar16 = *puVar40;
    pbVar32 = (byte *)*param_1;
    break;
  case 0xf827d8:
    goto switchD_00f81320_caseD_f827d8;
  case 0xf82914:
    iVar39 = -3;
switchD_00f81320_caseD_f827d8:
    param_1[3] = (long)puVar20;
    *(uint *)(param_1 + 4) = uVar31;
    *param_1 = (long)pbVar32;
    *(uint *)(param_1 + 1) = uVar37;
    *(ulong *)(puVar40 + 0x12) = uVar36;
    puVar40[0x14] = uVar35;
    if ((puVar40[0xd] != 0) || ((local_7c != uVar31 && (*puVar40 < 0x18)))) {
      iVar11 = FUN_00f8297c(param_1,local_7c);
      if (iVar11 != 0) {
        *puVar40 = 0x1c;
        return -4;
      }
      uVar37 = *(uint *)(param_1 + 1);
      uVar31 = *(uint *)(param_1 + 4);
    }
    uVar5 = uVar5 - uVar37;
    local_7c = local_7c - uVar31;
    uVar41 = (ulong)local_7c;
    param_1[2] = param_1[2] + (ulong)uVar5;
    param_1[5] = param_1[5] + uVar41;
    *(ulong *)(puVar40 + 8) = *(long *)(puVar40 + 8) + uVar41;
    if ((local_7c != 0) && (puVar40[2] != 0)) {
      if (puVar40[4] == 0) {
        lVar13 = FUN_00f80ae8(*(undefined8 *)(puVar40 + 6),param_1[3] - uVar41,uVar41);
      }
      else {
        lVar13 = FUN_00f80e28();
      }
      *(long *)(puVar40 + 6) = lVar13;
      param_1[0xc] = lVar13;
    }
    *(uint *)(param_1 + 0xb) =
         puVar40[0x14] + (uint)(puVar40[1] != 0) * 0x40 + (uint)(*puVar40 == 0xb) * 0x80;
    iVar11 = -5;
    if ((local_7c != 0 || uVar5 != 0) && param_2 != 4 || iVar39 != 0) {
      iVar11 = iVar39;
    }
    return iVar11;
  case 0xf8291c:
    return -4;
  }
  if (0x1c < uVar16) {
    return -2;
  }
  goto LAB_00f812fc;
switchD_00f81320_caseD_f81870:
  lVar13 = *(long *)(puVar40 + 0x1a);
  uVar16 = -1 << (ulong)(puVar40[0x1d] & 0x1f);
  uVar19 = (ulong)((uint)uVar36 & (uVar16 ^ 0xffffffff));
  bVar6 = *(byte *)(lVar13 + uVar19 * 4 + 1);
  uVar14 = (ulong)bVar6;
  if ((uint)uVar41 < (uint)bVar6) {
    uVar41 = uVar41 & 0xffffffff;
    pbVar32 = pbVar33;
    do {
      uVar37 = 0;
      if ((int)uVar38 == 0) goto LAB_00f827d4;
      pbVar33 = pbVar32 + 1;
      uVar38 = (ulong)((int)uVar38 - 1);
      uVar36 = ((ulong)*pbVar32 << (uVar41 & 0x3f)) + uVar36;
      uVar37 = ~uVar16 & (uint)uVar36;
      uVar14 = (ulong)*(byte *)(lVar13 + (ulong)uVar37 * 4 + 1);
      uVar41 = uVar41 + 8;
      pbVar32 = pbVar33;
    } while (uVar41 < uVar14);
    uVar19 = (ulong)uVar37;
  }
  uVar16 = (uint)uVar41;
  pbVar32 = (byte *)(lVar13 + uVar19 * 4);
  bVar6 = *pbVar32;
  uVar7 = *(ushort *)(pbVar32 + 2);
  uVar19 = uVar14;
  if ((bVar6 & 0xf0) == 0) {
    uVar15 = (uint)uVar14;
    uVar35 = -1 << (ulong)(uVar15 + bVar6 & 0x1f);
    uVar26 = (ulong)((((uint)uVar36 & (uVar35 ^ 0xffffffff)) >> (ulong)(uVar15 & 0x1f)) +
                    (uint)uVar7);
    bVar6 = *(byte *)(lVar13 + uVar26 * 4 + 1);
    uVar19 = (ulong)bVar6;
    if (uVar16 < uVar15 + bVar6) {
      uVar41 = uVar41 & 0xffffffff;
      pbVar32 = pbVar33;
      do {
        uVar37 = 0;
        if ((int)uVar38 == 0) goto LAB_00f827d4;
        pbVar33 = pbVar32 + 1;
        uVar38 = (ulong)((int)uVar38 - 1);
        uVar36 = ((ulong)*pbVar32 << (uVar41 & 0x3f)) + uVar36;
        uVar16 = (((uint)uVar36 & ~uVar35) >> (ulong)(uVar15 & 0x1f)) + (uint)uVar7;
        uVar19 = (ulong)*(byte *)(lVar13 + (ulong)uVar16 * 4 + 1);
        uVar41 = uVar41 + 8;
        pbVar32 = pbVar33;
      } while (uVar41 < uVar14 + uVar19);
      uVar26 = (ulong)uVar16;
    }
    pbVar32 = (byte *)(lVar13 + uVar26 * 4);
    uVar7 = *(ushort *)(pbVar32 + 2);
    bVar6 = *pbVar32;
    uVar36 = uVar36 >> (uVar14 & 0x3f);
    uVar16 = (int)uVar41 - uVar15;
  }
  uVar36 = uVar36 >> (uVar19 & 0x3f);
  uVar41 = (ulong)(uVar16 - (int)uVar19);
  if ((bVar6 >> 6 & 1) != 0) {
    pcVar18 = "invalid distance code";
    goto LAB_00f8250c;
  }
  uVar16 = bVar6 & 0xf;
  puVar40[0x16] = (uint)uVar7;
  puVar40[0x17] = uVar16;
  *puVar40 = 0x15;
  if ((bVar6 & 0xf) == 0) {
LAB_00f81988:
    uVar35 = puVar40[0x16];
  }
  else {
LAB_00f81998:
    uVar37 = (uint)uVar41;
    pbVar32 = pbVar33;
    while (uVar37 < uVar16) {
      uVar37 = 0;
      if ((int)uVar38 == 0) goto LAB_00f827d4;
      uVar38 = (ulong)((int)uVar38 - 1);
      uVar14 = uVar41 & 0x3f;
      uVar37 = (int)uVar41 + 8;
      uVar41 = (ulong)uVar37;
      uVar36 = ((ulong)*pbVar32 << uVar14) + uVar36;
      pbVar32 = pbVar32 + 1;
    }
    uVar35 = (uint)uVar36;
    uVar36 = uVar36 >> ((ulong)uVar16 & 0x3f);
    uVar35 = puVar40[0x16] + (uVar35 & (-1 << (ulong)(uVar16 & 0x1f) ^ 0xffffffffU));
    uVar41 = (ulong)(uVar37 - uVar16);
    puVar40[0x16] = uVar35;
    pbVar33 = pbVar32;
  }
  if ((local_7c - uVar31) + puVar40[0xe] < uVar35) {
    pcVar18 = "invalid distance too far back";
    goto LAB_00f8250c;
  }
  *puVar40 = 0x16;
  pbVar32 = pbVar33;
switchD_00f81320_caseD_f81aa4:
  uVar37 = (uint)uVar38;
  if (uVar31 == 0) goto LAB_00f827d4;
  uVar16 = puVar40[0x16];
  if (local_7c - uVar31 < uVar16) {
    uVar37 = puVar40[0xf];
    uVar16 = uVar16 - (local_7c - uVar31);
    uVar35 = uVar16 - uVar37;
    if (uVar16 < uVar37 || uVar35 == 0) {
      uVar37 = uVar37 - uVar16;
    }
    else {
      uVar37 = puVar40[0xd] - uVar35;
      uVar16 = uVar35;
    }
    uVar35 = puVar40[0x15];
    puVar22 = (undefined1 *)(*(long *)(puVar40 + 0x10) + (ulong)uVar37);
    uVar37 = uVar35;
    if (uVar16 <= uVar35) {
      uVar37 = uVar16;
    }
  }
  else {
    uVar35 = puVar40[0x15];
    puVar22 = puVar20 + -(ulong)uVar16;
    uVar37 = uVar35;
  }
  uVar16 = uVar31;
  if (uVar37 <= uVar31) {
    uVar16 = uVar37;
  }
  uVar19 = (ulong)(uVar16 - 1);
  uVar14 = uVar19 + 1;
  puVar40[0x15] = uVar35 - uVar16;
  if ((uVar14 < 0x20) || ((puVar20 < puVar22 + uVar19 + 1 && (puVar22 < puVar20 + uVar19 + 1)))) {
    puVar34 = puVar20;
    uVar37 = uVar16;
LAB_00f81b58:
    do {
      uVar37 = uVar37 - 1;
      puVar20 = puVar34 + 1;
      *puVar34 = *puVar22;
      puVar34 = puVar20;
      puVar22 = puVar22 + 1;
    } while (uVar37 != 0);
  }
  else {
    uVar26 = uVar14 & 0x1ffffffe0;
    puVar28 = (undefined8 *)(puVar22 + 0x10);
    puVar34 = puVar20 + uVar26;
    uVar37 = uVar16 - (int)uVar26;
    puVar22 = puVar22 + uVar26;
    puVar29 = (undefined8 *)(puVar20 + 0x10);
    uVar19 = uVar26;
    do {
      puVar9 = puVar28 + -1;
      uVar12 = puVar28[-2];
      uVar43 = puVar28[1];
      uVar42 = *puVar28;
      puVar28 = puVar28 + 4;
      uVar19 = uVar19 - 0x20;
      puVar29[-1] = *puVar9;
      puVar29[-2] = uVar12;
      puVar29[1] = uVar43;
      *puVar29 = uVar42;
      puVar29 = puVar29 + 4;
    } while (uVar19 != 0);
    if (uVar14 != uVar26) goto LAB_00f81b58;
  }
  uVar31 = uVar31 - uVar16;
  if (puVar40[0x15] == 0) {
    *puVar40 = 0x12;
    uVar16 = 0x12;
    puVar20 = puVar34;
    goto LAB_00f812fc;
  }
  uVar16 = *puVar40;
  goto joined_r0x00f812f8;
}

