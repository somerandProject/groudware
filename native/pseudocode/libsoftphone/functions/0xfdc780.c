// rea decompile_all
// name: FUN_00fdc780
// address: 0xfdc780
// body: available
// range: 0xfdc780-0xfdcf3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fdc780(int *param_1,char param_2)

{
  undefined1 *puVar1;
  ushort *puVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  ushort uVar9;
  int *piVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  ushort *puVar15;
  ulong uVar16;
  long lVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  ushort *puVar24;
  ushort *puVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  
  if ((param_2 != '\x01') && (*(char *)((long)param_1 + 10) != '\x01')) {
    uVar9 = *(ushort *)(param_1 + 2);
    if ((uVar9 >> 0xe & 1) != 0) {
      iVar6 = *param_1 + param_1[3];
      if (iVar6 < 2) {
        iVar6 = 1;
      }
      iVar6 = FUN_00fdb8f8(param_1,iVar6,1);
      if (iVar6 == 0) {
        memset((void *)(*(long *)(param_1 + 4) + (long)param_1[3]),0,(long)*param_1);
        uVar9 = *(ushort *)(param_1 + 2) & 0xbdff;
        param_1[3] = param_1[3] + *param_1;
        *(ushort *)(param_1 + 2) = uVar9;
      }
      else {
        uVar9 = *(ushort *)(param_1 + 2);
      }
    }
    if (((uVar9 & 0x12) != 0) &&
       ((param_1[8] == 0 || (*(long *)(param_1 + 4) != *(long *)(param_1 + 6))))) {
      iVar6 = FUN_00fdb8f8(param_1,param_1[3] + 2,1);
      if (iVar6 != 0) {
        return 7;
      }
      *(undefined1 *)(*(long *)(param_1 + 4) + (long)param_1[3]) = 0;
      *(undefined1 *)((long)param_1[3] + *(long *)(param_1 + 4) + 1) = 0;
      uVar9 = *(ushort *)(param_1 + 2) | 0x200;
    }
    uVar14 = (long)param_1[3] & 0xfffffffffffffffe;
    *(ushort *)(param_1 + 2) = uVar9 & 0xefff;
    if ((int)uVar14 < 1) goto LAB_00fdcf24;
    puVar11 = *(undefined1 **)(param_1 + 4);
    puVar1 = puVar11 + uVar14;
    puVar19 = puVar1;
    if (puVar1 <= puVar11 + 2) {
      puVar19 = puVar11 + 2;
    }
    puVar19 = puVar19 + ~(ulong)puVar11;
    puVar18 = puVar11;
    if ((undefined1 *)0xd < puVar19) {
      if (puVar19 < (undefined1 *)0x3e) {
        uVar16 = 0;
      }
      else {
        uVar20 = ((ulong)puVar19 >> 1) + 1;
        uVar16 = uVar20 & 0xffffffffffffffe0;
        puVar19 = puVar11 + 0x20;
        uVar22 = uVar16;
        do {
          uVar26 = *puVar19;
          uVar27 = puVar19[2];
          uVar28 = puVar19[4];
          uVar29 = puVar19[6];
          uVar30 = puVar19[8];
          uVar31 = puVar19[10];
          uVar32 = puVar19[0xc];
          uVar33 = puVar19[0xe];
          uVar34 = puVar19[0x10];
          uVar35 = puVar19[0x12];
          uVar36 = puVar19[0x14];
          uVar37 = puVar19[0x16];
          uVar38 = puVar19[0x18];
          uVar39 = puVar19[0x1a];
          uVar40 = puVar19[0x1c];
          uVar41 = puVar19[0x1e];
          uVar22 = uVar22 - 0x20;
          uVar42 = puVar19[-0x20];
          uVar43 = puVar19[-0x1e];
          uVar44 = puVar19[-0x1c];
          uVar45 = puVar19[-0x1a];
          uVar46 = puVar19[-0x18];
          uVar47 = puVar19[-0x16];
          uVar48 = puVar19[-0x14];
          uVar49 = puVar19[-0x12];
          uVar50 = puVar19[-0x10];
          uVar51 = puVar19[-0xe];
          uVar52 = puVar19[-0xc];
          uVar53 = puVar19[-10];
          uVar54 = puVar19[-8];
          uVar55 = puVar19[-6];
          uVar56 = puVar19[-4];
          uVar57 = puVar19[-2];
          *puVar19 = puVar19[1];
          puVar19[1] = uVar26;
          puVar19[2] = puVar19[3];
          puVar19[3] = uVar27;
          puVar19[4] = puVar19[5];
          puVar19[5] = uVar28;
          puVar19[6] = puVar19[7];
          puVar19[7] = uVar29;
          puVar19[8] = puVar19[9];
          puVar19[9] = uVar30;
          puVar19[10] = puVar19[0xb];
          puVar19[0xb] = uVar31;
          puVar19[0xc] = puVar19[0xd];
          puVar19[0xd] = uVar32;
          puVar19[0xe] = puVar19[0xf];
          puVar19[0xf] = uVar33;
          puVar19[0x10] = puVar19[0x11];
          puVar19[0x11] = uVar34;
          puVar19[0x12] = puVar19[0x13];
          puVar19[0x13] = uVar35;
          puVar19[0x14] = puVar19[0x15];
          puVar19[0x15] = uVar36;
          puVar19[0x16] = puVar19[0x17];
          puVar19[0x17] = uVar37;
          puVar19[0x18] = puVar19[0x19];
          puVar19[0x19] = uVar38;
          puVar19[0x1a] = puVar19[0x1b];
          puVar19[0x1b] = uVar39;
          puVar19[0x1c] = puVar19[0x1d];
          puVar19[0x1d] = uVar40;
          puVar19[0x1e] = puVar19[0x1f];
          puVar19[0x1f] = uVar41;
          puVar19[-0x20] = puVar19[-0x1f];
          puVar19[-0x1f] = uVar42;
          puVar19[-0x1e] = puVar19[-0x1d];
          puVar19[-0x1d] = uVar43;
          puVar19[-0x1c] = puVar19[-0x1b];
          puVar19[-0x1b] = uVar44;
          puVar19[-0x1a] = puVar19[-0x19];
          puVar19[-0x19] = uVar45;
          puVar19[-0x18] = puVar19[-0x17];
          puVar19[-0x17] = uVar46;
          puVar19[-0x16] = puVar19[-0x15];
          puVar19[-0x15] = uVar47;
          puVar19[-0x14] = puVar19[-0x13];
          puVar19[-0x13] = uVar48;
          puVar19[-0x12] = puVar19[-0x11];
          puVar19[-0x11] = uVar49;
          puVar19[-0x10] = puVar19[-0xf];
          puVar19[-0xf] = uVar50;
          puVar19[-0xe] = puVar19[-0xd];
          puVar19[-0xd] = uVar51;
          puVar19[-0xc] = puVar19[-0xb];
          puVar19[-0xb] = uVar52;
          puVar19[-10] = puVar19[-9];
          puVar19[-9] = uVar53;
          puVar19[-8] = puVar19[-7];
          puVar19[-7] = uVar54;
          puVar19[-6] = puVar19[-5];
          puVar19[-5] = uVar55;
          puVar19[-4] = puVar19[-3];
          puVar19[-3] = uVar56;
          puVar19[-2] = puVar19[-1];
          puVar19[-1] = uVar57;
          puVar19 = puVar19 + 0x40;
        } while (uVar22 != 0);
        if (uVar20 == uVar16) goto LAB_00fdcf24;
        if ((uVar20 & 0x18) == 0) {
          puVar18 = puVar11 + uVar16 * 2;
          goto LAB_00fdcf08;
        }
      }
      puVar19 = puVar11 + uVar14;
      if (puVar11 + uVar14 <= puVar11 + 2) {
        puVar19 = puVar11 + 2;
      }
      uVar14 = ((ulong)(puVar19 + ~(ulong)puVar11) >> 1) + 1;
      uVar20 = uVar14 & 0xfffffffffffffff8;
      puVar18 = puVar11 + uVar20 * 2;
      puVar11 = puVar11 + uVar16 * 2;
      lVar17 = uVar16 - uVar20;
      do {
        uVar26 = *puVar11;
        uVar27 = puVar11[2];
        uVar28 = puVar11[4];
        uVar29 = puVar11[6];
        uVar30 = puVar11[8];
        uVar31 = puVar11[10];
        uVar32 = puVar11[0xc];
        uVar33 = puVar11[0xe];
        lVar17 = lVar17 + 8;
        *puVar11 = puVar11[1];
        puVar11[1] = uVar26;
        puVar11[2] = puVar11[3];
        puVar11[3] = uVar27;
        puVar11[4] = puVar11[5];
        puVar11[5] = uVar28;
        puVar11[6] = puVar11[7];
        puVar11[7] = uVar29;
        puVar11[8] = puVar11[9];
        puVar11[9] = uVar30;
        puVar11[10] = puVar11[0xb];
        puVar11[0xb] = uVar31;
        puVar11[0xc] = puVar11[0xd];
        puVar11[0xd] = uVar32;
        puVar11[0xe] = puVar11[0xf];
        puVar11[0xf] = uVar33;
        puVar11 = puVar11 + 0x10;
      } while (lVar17 != 0);
      if (uVar14 == uVar20) goto LAB_00fdcf24;
    }
LAB_00fdcf08:
    do {
      uVar26 = *puVar18;
      *puVar18 = puVar18[1];
      puVar18[1] = uVar26;
      puVar18 = puVar18 + 2;
    } while (puVar18 < puVar1);
LAB_00fdcf24:
    *(char *)((long)param_1 + 10) = param_2;
    return 0;
  }
  uVar7 = param_1[3];
  if (param_2 == '\x01') {
    param_1[3] = uVar7 & 0xfffffffe;
    uVar21 = (uVar7 >> 1) << 2 | 1;
    uVar7 = uVar7 & 0xfffffffe;
  }
  else {
    uVar21 = uVar7 * 2 + 2;
  }
  lVar17 = *(long *)(param_1 + 10);
  puVar24 = *(ushort **)(param_1 + 4);
  if (lVar17 == 0) {
    pbVar8 = (byte *)FUN_00fafe64();
LAB_00fdc850:
    if (pbVar8 == (byte *)0x0) {
      return 7;
    }
  }
  else {
    if (*(char *)(lVar17 + 0x51) != '\0') {
      return 7;
    }
    if (*(char *)(lVar17 + 0x152) != '\0') {
      if (*(ushort *)(lVar17 + 0x150) < uVar21) {
        piVar10 = (int *)(lVar17 + 0x160);
      }
      else {
        pbVar8 = *(byte **)(lVar17 + 0x168);
        if (pbVar8 != (byte *)0x0) {
          iVar3 = *(int *)(lVar17 + 0x154);
          iVar6 = iVar3 + 1;
          *(undefined8 *)(lVar17 + 0x168) = *(undefined8 *)pbVar8;
          *(int *)(lVar17 + 0x154) = iVar6;
          *(int *)(lVar17 + 0x15c) = *(int *)(lVar17 + 0x15c) + 1;
          if (*(int *)(lVar17 + 0x158) <= iVar3) {
            *(int *)(lVar17 + 0x158) = iVar6;
          }
          goto LAB_00fdc850;
        }
        piVar10 = (int *)(lVar17 + 0x164);
      }
      *piVar10 = *piVar10 + 1;
    }
    pbVar8 = (byte *)FUN_00fafe64();
    if (pbVar8 == (byte *)0x0) {
      *(undefined1 *)(lVar17 + 0x51) = 1;
      return 7;
    }
  }
  lVar17 = (long)(int)uVar7;
  puVar2 = (ushort *)((long)puVar24 + lVar17);
  if (*(char *)((long)param_1 + 10) == '\x01') {
    pbVar13 = pbVar8;
    if (param_2 == '\x02') {
      if (0 < (int)uVar7) {
        pbVar12 = pbVar8;
        puVar15 = puVar24;
        do {
          while( true ) {
            puVar25 = (ushort *)((long)puVar15 + 1);
            uVar7 = (uint)(byte)*puVar15;
            if (0xbf < uVar7) break;
LAB_00fdcb9c:
            pbVar13 = pbVar12 + 2;
            *(short *)pbVar12 = (short)uVar7;
            pbVar12 = pbVar13;
            puVar15 = puVar25;
            if (puVar2 <= puVar25) goto LAB_00fdce78;
          }
          uVar21 = (uint)(byte)(&DAT_002ff16b)[uVar7 - 0xc0];
          if (puVar25 == puVar2) {
            puVar25 = puVar2;
          }
          else {
            do {
              if (((byte)*puVar25 & 0xc0) != 0x80) goto LAB_00fdcbf0;
              uVar21 = (byte)*puVar25 & 0x3f | uVar21 << 6;
              puVar25 = (ushort *)((long)puVar25 + 1);
            } while (puVar25 != puVar2);
            puVar25 = (ushort *)((long)puVar24 + lVar17);
          }
LAB_00fdcbf0:
          uVar7 = 0xfffd;
          if ((((uVar21 >> 1 == 0x7fff) || (uVar21 < 0x80)) || ((uVar21 & 0xfffff800) == 0xd800)) ||
             (uVar7 = uVar21, uVar21 >> 0x10 == 0)) goto LAB_00fdcb9c;
          pbVar12[2] = (byte)uVar21;
          *pbVar12 = (byte)(uVar21 - 0x10000 >> 10) & 0xc0 | (byte)(uVar21 >> 10) & 0x3f;
          pbVar13 = pbVar12 + 4;
          pbVar12[1] = (byte)(uVar21 - 0x10000 >> 0x12) & 3 | 0xd8;
          pbVar12[3] = (byte)(uVar21 >> 8) & 3 | 0xdc;
          pbVar12 = pbVar13;
          puVar15 = puVar25;
        } while (puVar25 < puVar2);
      }
    }
    else if (0 < (int)uVar7) {
      puVar15 = puVar24;
      do {
        puVar25 = (ushort *)((long)puVar15 + 1);
        bVar4 = (byte)*puVar15;
        uVar7 = (uint)bVar4;
        if (bVar4 < 0xc0) {
LAB_00fdcdb0:
          uVar21 = uVar7;
          lVar23 = 2;
          pbVar12 = pbVar13 + 1;
          *pbVar13 = (byte)(uVar21 >> 8);
        }
        else {
          uVar21 = (uint)(byte)(&DAT_002ff16b)[bVar4 - 0xc0];
          if (puVar25 == puVar2) {
            puVar25 = puVar2;
          }
          else {
            do {
              if (((byte)*puVar25 & 0xc0) != 0x80) goto LAB_00fdce1c;
              uVar21 = (byte)*puVar25 & 0x3f | uVar21 << 6;
              puVar25 = (ushort *)((long)puVar25 + 1);
            } while (puVar25 != puVar2);
            puVar25 = (ushort *)((long)puVar24 + lVar17);
          }
LAB_00fdce1c:
          uVar7 = 0xfffd;
          if (((uVar21 >> 1 == 0x7fff) || (uVar21 < 0x80)) || ((uVar21 & 0xfffff800) == 0xd800))
          goto LAB_00fdcdb0;
          if (uVar21 >> 0x10 == 0) {
            uVar7 = uVar21;
            goto LAB_00fdcdb0;
          }
          pbVar12 = pbVar13 + 3;
          lVar23 = 4;
          pbVar13[1] = (byte)(uVar21 - 0x10000 >> 10) & 0xc0 | (byte)(uVar21 >> 10) & 0x3f;
          *pbVar13 = (byte)(uVar21 - 0x10000 >> 0x12) & 3 | 0xd8;
          pbVar13[2] = (byte)(uVar21 >> 8) & 3 | 0xdc;
        }
        pbVar13 = pbVar13 + lVar23;
        *pbVar12 = (byte)uVar21;
        puVar15 = puVar25;
      } while (puVar25 < puVar2);
    }
LAB_00fdce78:
    param_1[3] = (int)pbVar13 - (int)pbVar8;
    pbVar12 = pbVar13 + 1;
    *pbVar13 = 0;
  }
  else {
    pbVar12 = pbVar8;
    if (*(char *)((long)param_1 + 10) == '\x02') {
      if (0 < (int)uVar7) {
        pbVar13 = pbVar8;
        do {
          bVar4 = *(byte *)((long)puVar24 + 1);
          puVar15 = puVar24 + 1;
          bVar5 = (byte)*puVar24;
          uVar9 = *puVar24;
          uVar7 = (uint)uVar9;
          if ((bVar4 & 0xf8) == 0xd8 && puVar15 < puVar2) {
            uVar9 = puVar24[1];
            bVar4 = *(byte *)((long)puVar24 + 3);
            uVar7 = (uVar7 & 0x3c0) * 0x400 + 0x10000;
            *pbVar13 = (byte)(uVar7 >> 0x12) | 0xf0;
            pbVar12 = pbVar13 + 4;
            pbVar13[1] = (byte)((uVar7 | (bVar5 & 0x3f) << 10) >> 0xc) & 0x3f | 0x80;
            puVar15 = puVar24 + 2;
            pbVar13[2] = (byte)(((uint)bVar5 << 10 | (uint)(byte)uVar9 | (bVar4 & 3) << 8) >> 6) &
                         0x3f | 0x80;
            pbVar13[3] = (byte)uVar9 & 0x3f | 0x80;
          }
          else if (uVar7 < 0x80) {
            pbVar12 = pbVar13 + 1;
            *pbVar13 = bVar5;
          }
          else if (uVar7 < 0x800) {
            pbVar12 = pbVar13 + 2;
            *pbVar13 = (byte)(uVar9 >> 6) | 0xc0;
            pbVar13[1] = bVar5 & 0x3f | 0x80;
          }
          else {
            pbVar12 = pbVar13 + 3;
            pbVar13[1] = (byte)(uVar9 >> 6) & 0x3f | 0x80;
            *pbVar13 = bVar4 >> 4 | 0xe0;
            pbVar13[2] = bVar5 & 0x3f | 0x80;
          }
          pbVar13 = pbVar12;
          puVar24 = puVar15;
        } while (puVar15 < puVar2);
      }
    }
    else if (0 < (int)uVar7) {
      pbVar13 = pbVar8;
      do {
        bVar4 = (byte)*puVar24;
        puVar15 = puVar24 + 1;
        bVar5 = *(byte *)((long)puVar24 + 1);
        uVar9 = CONCAT11(bVar4,bVar5);
        uVar7 = (uint)uVar9;
        if ((bVar4 & 0xf8) == 0xd8 && puVar15 < puVar2) {
          bVar4 = *(byte *)((long)puVar24 + 3);
          uVar9 = puVar24[1];
          uVar7 = (uVar7 & 0x3c0) * 0x400 + 0x10000;
          *pbVar13 = (byte)(uVar7 >> 0x12) | 0xf0;
          pbVar12 = pbVar13 + 4;
          pbVar13[1] = (byte)((uVar7 | (bVar5 & 0x3f) << 10) >> 0xc) & 0x3f | 0x80;
          puVar15 = puVar24 + 2;
          pbVar13[2] = (byte)(((uint)bVar5 << 10 | (uint)bVar4 | ((byte)uVar9 & 3) << 8) >> 6) &
                       0x3f | 0x80;
          pbVar13[3] = bVar4 & 0x3f | 0x80;
        }
        else if (uVar7 < 0x80) {
          pbVar12 = pbVar13 + 1;
          *pbVar13 = bVar5;
        }
        else if (uVar7 < 0x800) {
          pbVar12 = pbVar13 + 2;
          *pbVar13 = (byte)(uVar9 >> 6) | 0xc0;
          pbVar13[1] = bVar5 & 0x3f | 0x80;
        }
        else {
          pbVar12 = pbVar13 + 3;
          pbVar13[1] = (byte)(uVar9 >> 6) & 0x3f | 0x80;
          *pbVar13 = bVar4 >> 4 | 0xe0;
          pbVar13[2] = bVar5 & 0x3f | 0x80;
        }
        pbVar13 = pbVar12;
        puVar24 = puVar15;
      } while (puVar15 < puVar2);
    }
    param_1[3] = (int)pbVar12 - (int)pbVar8;
  }
  *pbVar12 = 0;
  uVar9 = *(ushort *)(param_1 + 2);
  if (((uVar9 & 0x2460) != 0) || (param_1[8] != 0)) {
    FUN_00fdb6ec(param_1);
  }
  *(char *)((long)param_1 + 10) = param_2;
  lVar17 = *(long *)(param_1 + 10);
  *(byte **)(param_1 + 4) = pbVar8;
  *(byte **)(param_1 + 6) = pbVar8;
  *(ushort *)(param_1 + 2) = uVar9 & 0x1f | 0x202;
  if (((lVar17 == 0) || (pbVar8 < *(byte **)(lVar17 + 0x170))) ||
     (*(byte **)(lVar17 + 0x178) <= pbVar8)) {
    uVar7 = (*DAT_0141bc18)(pbVar8);
  }
  else {
    uVar7 = (uint)*(ushort *)(lVar17 + 0x150);
  }
  param_1[8] = uVar7;
  return 0;
}

