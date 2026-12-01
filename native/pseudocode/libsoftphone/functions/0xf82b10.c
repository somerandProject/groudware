// rea decompile_all
// name: FUN_00f82b10
// address: 0xf82b10
// body: available
// range: 0xf82b10-0xf8324f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f82b10(long *param_1,int param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  long lVar14;
  uint uVar15;
  byte bVar16;
  ushort uVar17;
  undefined8 *puVar18;
  long lVar19;
  int iVar20;
  undefined1 uVar21;
  uint uVar22;
  ulong uVar23;
  undefined1 *puVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined4 *puVar27;
  uint uVar28;
  ulong uVar29;
  byte *pbVar30;
  byte *pbVar31;
  long lVar32;
  undefined4 uVar33;
  uint uVar34;
  ulong uVar35;
  char *pcVar36;
  undefined1 *puVar37;
  long lVar38;
  ulong uVar39;
  uint uVar40;
  int iVar41;
  undefined1 *puVar42;
  undefined1 *puVar43;
  uint uVar44;
  ulong uVar45;
  uint uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  
  puVar27 = (undefined4 *)param_1[7];
  uVar15 = puVar27[0xf];
  pbVar30 = (byte *)(*param_1 + -1);
  iVar9 = puVar27[0xd];
  uVar11 = puVar27[0xe];
  puVar42 = (undefined1 *)(param_1[3] + -1);
  uVar10 = puVar27[0x1c];
  uVar12 = puVar27[0x1d];
  puVar13 = *(undefined1 **)(puVar27 + 0x10);
  uVar29 = *(ulong *)(puVar27 + 0x12);
  iVar20 = (int)puVar42 - (param_2 - (int)param_1[4]);
  puVar6 = puVar42 + ((int)param_1[4] - 0x101);
  lVar32 = *(long *)(puVar27 + 0x18);
  lVar14 = *(long *)(puVar27 + 0x1a);
  uVar1 = (ulong)(uVar15 - 1) + 1;
  puVar2 = (undefined8 *)(puVar13 + 0x10);
  uVar45 = uVar1 & 0x1ffffffe0;
  uVar35 = (ulong)(uint)puVar27[0x14];
  puVar37 = puVar13 + -1;
  pbVar7 = pbVar30 + ((int)param_1[1] - 5);
  pcVar36 = "invalid distance too far back";
LAB_00f82bf8:
  uVar34 = (uint)uVar35;
  if (uVar34 < 0xf) {
    uVar29 = ((ulong)pbVar30[1] << (uVar35 & 0x3f)) + uVar29 +
             ((ulong)pbVar30[2] << ((ulong)(uVar34 + 8) & 0x3f));
    uVar35 = (ulong)(uVar34 + 0x10);
    pbVar30 = pbVar30 + 2;
  }
  uVar23 = uVar29 & (uint)~(-1 << (ulong)(uVar10 & 0x1f));
  while( true ) {
    pbVar31 = (byte *)(lVar32 + uVar23 * 4);
    bVar16 = *pbVar31;
    uVar17 = *(ushort *)(pbVar31 + 2);
    uVar29 = uVar29 >> ((ulong)pbVar31[1] & 0x3f);
    uVar34 = (int)uVar35 - (uint)pbVar31[1];
    uVar35 = (ulong)uVar34;
    uVar22 = (uint)bVar16;
    if (uVar22 == 0) break;
    if ((bVar16 >> 4 & 1) != 0) {
      uVar22 = uVar22 & 0xf;
      uVar46 = (uint)uVar17;
      pbVar31 = pbVar30;
      if ((bVar16 & 0xf) != 0) {
        if (uVar34 < uVar22) {
          pbVar30 = pbVar30 + 1;
          uVar29 = ((ulong)*pbVar30 << (uVar35 & 0x3f)) + uVar29;
          uVar34 = uVar34 + 8;
        }
        uVar28 = (uint)uVar29;
        uVar29 = uVar29 >> uVar22;
        uVar46 = (uVar28 & (-1 << (ulong)uVar22 ^ 0xffffffffU)) + uVar46;
        uVar35 = (ulong)(uVar34 - uVar22);
        pbVar31 = pbVar30;
      }
      uVar34 = (uint)uVar35;
      pbVar30 = pbVar31;
      if (uVar34 < 0xf) {
        pbVar30 = pbVar31 + 2;
        uVar29 = ((ulong)pbVar31[1] << (uVar35 & 0x3f)) + uVar29 +
                 ((ulong)*pbVar30 << ((ulong)(uVar34 + 8) & 0x3f));
        uVar35 = (ulong)(uVar34 + 0x10);
      }
      uVar23 = uVar29 & (uint)~(-1 << (ulong)(uVar12 & 0x1f));
      goto LAB_00f82cdc;
    }
    if ((bVar16 >> 6 & 1) != 0) {
      if ((bVar16 >> 5 & 1) != 0) {
        uVar33 = 0xb;
        goto LAB_00f831e0;
      }
      pcVar36 = "invalid literal/length code";
      goto LAB_00f831d8;
    }
    uVar23 = (uVar29 & (uint)~(-1 << (ulong)(uVar22 & 0x1f))) + (ulong)uVar17;
  }
  puVar42[1] = (char)uVar17;
  puVar43 = puVar42 + 1;
  goto joined_r0x00f82c68;
LAB_00f82cdc:
  pbVar31 = (byte *)(lVar14 + uVar23 * 4);
  bVar16 = *pbVar31;
  uVar29 = uVar29 >> ((ulong)pbVar31[1] & 0x3f);
  uVar34 = (int)uVar35 - (uint)pbVar31[1];
  uVar35 = (ulong)uVar34;
  if ((bVar16 >> 4 & 1) != 0) goto LAB_00f82d10;
  if ((bVar16 >> 6 & 1) != 0) {
    pcVar36 = "invalid distance code";
    goto LAB_00f831d8;
  }
  uVar23 = (uVar29 & (uint)~(-1 << (ulong)(bVar16 & 0x1f))) + (ulong)*(ushort *)(pbVar31 + 2);
  goto LAB_00f82cdc;
LAB_00f82d10:
  uVar22 = bVar16 & 0xf;
  if (uVar34 < uVar22) {
    uVar28 = uVar34 + 8;
    uVar29 = ((ulong)pbVar30[1] << (uVar35 & 0x3f)) + uVar29;
    if (uVar28 < uVar22) {
      uVar29 = ((ulong)pbVar30[2] << ((ulong)uVar28 & 0x3f)) + uVar29;
      pbVar30 = pbVar30 + 2;
      uVar34 = uVar34 + 0x10;
    }
    else {
      pbVar30 = pbVar30 + 1;
      uVar34 = uVar28;
    }
  }
  uVar8 = (uint)uVar29 & (-1 << uVar22 ^ 0xffffffffU);
  uVar40 = (uint)*(ushort *)(pbVar31 + 2);
  uVar28 = uVar8 + uVar40;
  iVar41 = (int)puVar42;
  uVar29 = uVar29 >> uVar22;
  uVar44 = uVar28 - (iVar41 - iVar20);
  uVar35 = (ulong)(uVar34 - uVar22);
  if (uVar28 < (uint)(iVar41 - iVar20) || uVar44 == 0) {
    iVar41 = 0;
    lVar38 = 0;
    do {
      lVar19 = lVar38 - (ulong)uVar28;
      iVar41 = iVar41 + -3;
      lVar4 = lVar38 + 3;
      puVar42[lVar38 + 1] = puVar42[lVar19 + 1];
      puVar42[lVar38 + 2] = puVar42[lVar19 + 2];
      puVar42[lVar38 + 3] = puVar42[lVar19 + 3];
      lVar38 = lVar4;
    } while (2 < uVar46 + iVar41);
    puVar43 = puVar42 + lVar4;
    if (uVar46 == (uint)lVar4) goto joined_r0x00f82c68;
    puVar43[1] = puVar42[(lVar4 - (ulong)uVar28) + 1];
    puVar43 = puVar43 + 1;
    if (uVar46 - 1 == (uint)lVar4) goto joined_r0x00f82c68;
    uVar21 = puVar42[(lVar4 - (ulong)uVar28) + 2];
    puVar42 = puVar42 + lVar4;
  }
  else {
    if (uVar11 < uVar44) {
LAB_00f831d8:
      uVar33 = 0x1b;
      param_1[6] = (long)pcVar36;
LAB_00f831e0:
      *puVar27 = uVar33;
LAB_00f831e4:
      uVar10 = (uint)uVar35 & 7;
      lVar32 = (long)pbVar30 - (uVar35 >> 3);
      param_1[3] = (long)(puVar42 + 1);
      *(int *)(param_1 + 4) = ((int)puVar6 - (int)puVar42) + 0x101;
      *param_1 = lVar32 + 1;
      *(int *)(param_1 + 1) = ((int)pbVar7 - (int)lVar32) + 5;
      *(ulong *)(puVar27 + 0x12) = uVar29 & (uint)~(-1 << (ulong)uVar10);
      puVar27[0x14] = uVar10;
      return;
    }
    if (uVar15 == 0) {
      uVar23 = (ulong)(iVar9 - uVar44);
      uVar34 = uVar46 - uVar44;
      puVar24 = puVar37 + uVar23;
      if (!(uVar46 < uVar44 || uVar34 == 0)) {
        iVar5 = iVar20 + -1 + uVar8 + uVar40;
        uVar3 = (ulong)(uint)(iVar5 - iVar41) + 1;
        if ((0x1f < uVar3) &&
           ((uVar39 = (ulong)(uint)(iVar5 - iVar41), puVar13 + uVar23 + uVar39 + 1 <= puVar42 + 1 ||
            (puVar42 + uVar39 + 2 <= puVar13 + uVar23)))) {
          puVar26 = (undefined8 *)(puVar42 + 0x11);
          uVar39 = uVar3 & 0x1ffffffe0;
          puVar42 = puVar42 + uVar39;
          uVar44 = uVar44 - (int)uVar39;
          puVar24 = puVar24 + uVar39;
          puVar25 = (undefined8 *)((long)puVar2 + uVar23);
          uVar23 = uVar39;
          do {
            puVar18 = puVar25 + -1;
            uVar47 = puVar25[-2];
            uVar49 = puVar25[1];
            uVar48 = *puVar25;
            uVar23 = uVar23 - 0x20;
            puVar25 = puVar25 + 4;
            puVar26[-1] = *puVar18;
            puVar26[-2] = uVar47;
            puVar26[1] = uVar49;
            *puVar26 = uVar48;
            puVar26 = puVar26 + 4;
          } while (uVar23 != 0);
          if (uVar3 == uVar39) goto LAB_00f8304c;
        }
        do {
          puVar24 = puVar24 + 1;
          uVar44 = uVar44 - 1;
          puVar42 = puVar42 + 1;
          *puVar42 = *puVar24;
        } while (uVar44 != 0);
LAB_00f8304c:
        puVar24 = puVar42 + -(ulong)uVar28;
        uVar46 = uVar34;
      }
    }
    else {
      uVar23 = (ulong)(uVar15 - uVar44);
      if (uVar15 < uVar44) {
        uVar34 = uVar44 - uVar15;
        uVar22 = uVar46 - uVar34;
        uVar23 = (ulong)((uVar15 + iVar9) - uVar44);
        puVar24 = puVar37 + uVar23;
        if (uVar34 <= uVar46 && uVar22 != 0) {
          iVar5 = ~uVar15 + iVar20 + uVar8 + uVar40;
          uVar3 = (ulong)(uint)(iVar5 - iVar41) + 1;
          if ((uVar3 < 0x20) ||
             ((uVar39 = (ulong)(uint)(iVar5 - iVar41), puVar42 + 1 < puVar13 + uVar23 + uVar39 + 1
              && (puVar13 + uVar23 < puVar42 + uVar39 + 2)))) {
LAB_00f82e10:
            do {
              puVar24 = puVar24 + 1;
              uVar34 = uVar34 - 1;
              puVar42 = puVar42 + 1;
              *puVar42 = *puVar24;
            } while (uVar34 != 0);
          }
          else {
            puVar26 = (undefined8 *)(puVar42 + 0x11);
            uVar39 = uVar3 & 0x1ffffffe0;
            puVar42 = puVar42 + uVar39;
            uVar34 = uVar34 - (int)uVar39;
            puVar24 = puVar24 + uVar39;
            puVar25 = (undefined8 *)((long)puVar2 + uVar23);
            uVar23 = uVar39;
            do {
              puVar18 = puVar25 + -1;
              uVar47 = puVar25[-2];
              uVar49 = puVar25[1];
              uVar48 = *puVar25;
              uVar23 = uVar23 - 0x20;
              puVar25 = puVar25 + 4;
              puVar26[-1] = *puVar18;
              puVar26[-2] = uVar47;
              puVar26[1] = uVar49;
              *puVar26 = uVar48;
              puVar26 = puVar26 + 4;
            } while (uVar23 != 0);
            if (uVar3 != uVar39) goto LAB_00f82e10;
          }
          puVar24 = puVar37;
          uVar46 = uVar22;
          if (uVar15 <= uVar22 && uVar22 - uVar15 != 0) {
            if ((uVar1 < 0x20) ||
               ((puVar42 + 1 < puVar13 + uVar1 && (puVar13 < puVar42 + (ulong)(uVar15 - 1) + 2)))) {
              puVar43 = puVar42;
              uVar34 = uVar15;
LAB_00f82e60:
              do {
                puVar24 = puVar24 + 1;
                uVar34 = uVar34 - 1;
                puVar43 = puVar43 + 1;
                *puVar43 = *puVar24;
              } while (uVar34 != 0);
            }
            else {
              puVar43 = puVar42 + uVar45;
              puVar26 = (undefined8 *)(puVar42 + 0x11);
              uVar23 = uVar45;
              puVar25 = puVar2;
              do {
                puVar18 = puVar25 + -1;
                uVar47 = puVar25[-2];
                uVar49 = puVar25[1];
                uVar48 = *puVar25;
                uVar23 = uVar23 - 0x20;
                puVar25 = puVar25 + 4;
                puVar26[-1] = *puVar18;
                puVar26[-2] = uVar47;
                puVar26[1] = uVar49;
                *puVar26 = uVar48;
                puVar26 = puVar26 + 4;
              } while (uVar23 != 0);
              puVar24 = puVar37 + uVar45;
              uVar34 = uVar15 - (int)uVar45;
              if (uVar1 != uVar45) goto LAB_00f82e60;
            }
            puVar24 = puVar43 + -(ulong)uVar28;
            uVar46 = uVar22 - uVar15;
            puVar42 = puVar43;
          }
        }
      }
      else {
        uVar34 = uVar46 - uVar44;
        puVar24 = puVar37 + uVar23;
        if (!(uVar46 < uVar44 || uVar34 == 0)) {
          iVar5 = iVar20 + -1 + uVar8 + uVar40;
          uVar3 = (ulong)(uint)(iVar5 - iVar41) + 1;
          if ((0x1f < uVar3) &&
             ((uVar39 = (ulong)(uint)(iVar5 - iVar41), puVar13 + uVar23 + uVar39 + 1 <= puVar42 + 1
              || (puVar42 + uVar39 + 2 <= puVar13 + uVar23)))) {
            puVar26 = (undefined8 *)(puVar42 + 0x11);
            uVar39 = uVar3 & 0x1ffffffe0;
            puVar42 = puVar42 + uVar39;
            uVar44 = uVar44 - (int)uVar39;
            puVar24 = puVar24 + uVar39;
            puVar25 = (undefined8 *)((long)puVar2 + uVar23);
            uVar23 = uVar39;
            do {
              puVar18 = puVar25 + -1;
              uVar47 = puVar25[-2];
              uVar49 = puVar25[1];
              uVar48 = *puVar25;
              uVar23 = uVar23 - 0x20;
              puVar25 = puVar25 + 4;
              puVar26[-1] = *puVar18;
              puVar26[-2] = uVar47;
              puVar26[1] = uVar49;
              *puVar26 = uVar48;
              puVar26 = puVar26 + 4;
            } while (uVar23 != 0);
            if (uVar3 == uVar39) goto LAB_00f8304c;
          }
          do {
            puVar24 = puVar24 + 1;
            uVar44 = uVar44 - 1;
            puVar42 = puVar42 + 1;
            *puVar42 = *puVar24;
          } while (uVar44 != 0);
          goto LAB_00f8304c;
        }
      }
    }
    for (; 2 < uVar46; uVar46 = uVar46 - 3) {
      puVar42[1] = puVar24[1];
      puVar42[2] = puVar24[2];
      puVar24 = puVar24 + 3;
      puVar42 = puVar42 + 3;
      *puVar42 = *puVar24;
    }
    puVar43 = puVar42;
    if (uVar46 == 0) goto joined_r0x00f82c68;
    puVar42[1] = puVar24[1];
    puVar43 = puVar42 + 1;
    if (uVar46 == 1) goto joined_r0x00f82c68;
    uVar21 = puVar24[2];
  }
  puVar42[2] = uVar21;
  puVar43 = puVar42 + 2;
joined_r0x00f82c68:
  puVar42 = puVar43;
  if ((puVar6 <= puVar42) || (pbVar7 <= pbVar30)) goto LAB_00f831e4;
  goto LAB_00f82bf8;
}

