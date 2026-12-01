// rea decompile_all
// name: FUN_0102a640
// address: 0x102a640
// body: available
// range: 0x102a640-0x102aeb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102a640(long *param_1,ulong param_2)

{
  bool bVar1;
  int *piVar2;
  undefined8 *puVar3;
  long lVar4;
  short sVar5;
  short sVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  bool bVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  short sVar17;
  ushort uVar18;
  ushort uVar19;
  ulong uVar20;
  uint *puVar21;
  char *pcVar22;
  short sVar23;
  ulong uVar24;
  undefined4 uVar25;
  undefined8 *puVar26;
  char cVar27;
  long lVar28;
  ushort *puVar29;
  short *psVar30;
  ushort *puVar31;
  long lVar32;
  long *plVar33;
  long *plVar34;
  ulong *puVar35;
  undefined8 *puVar36;
  undefined8 *puVar37;
  long lVar38;
  ulong uVar39;
  long lVar40;
  long lVar41;
  undefined8 *puVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  ushort uVar75;
  byte bVar76;
  ushort uVar77;
  int iVar78;
  byte bVar79;
  ushort uVar80;
  byte bVar81;
  ushort uVar82;
  int iVar83;
  byte bVar84;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined2 local_e8 [2];
  undefined2 local_e4;
  undefined2 local_e2;
  undefined8 local_e0;
  undefined2 *puStack_d8;
  undefined2 *local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 uStack_88;
  undefined1 local_86;
  undefined5 local_85;
  
  puVar3 = (undefined8 *)*param_1;
  lVar4 = param_1[1];
  puVar35 = (ulong *)param_1[3];
  lVar38 = puVar3[1];
  uVar39 = (ulong)(byte)puVar35[2];
  lVar32 = lVar38 + uVar39 * 0x70;
  local_e8[0] = 0xffff;
  plVar33 = (long *)(lVar32 + 0x70);
  puVar37 = (undefined8 *)*plVar33;
  plVar34 = (long *)(lVar32 + 0x28);
  lVar28 = *plVar34;
  if (puVar37 == (undefined8 *)0x0) {
    if ((*(byte *)(lVar28 + 0x46) >> 5 & 1) == 0) {
      local_e2 = 0;
      uStack_98 = 0;
      local_a0 = 0;
      local_85 = 0;
      local_90 = 0;
      local_8a = 1;
      uStack_88 = 1;
      local_86 = 5;
      local_e0 = 0;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      local_c8 = lVar28;
      local_8c = *(undefined2 *)(lVar28 + 0x44);
      local_e4 = *(undefined2 *)(lVar28 + 0x42);
      puStack_d8 = local_e8;
      local_d0 = &local_e4;
      if ((*(byte *)(lVar38 + uVar39 * 0x70 + 0x45) & 1) == 0) {
        puVar37 = &local_e0;
        uStack_b8 = *(undefined8 *)(*plVar34 + 0x10);
      }
      else {
        puVar37 = &local_e0;
      }
    }
    else {
      puVar37 = *(undefined8 **)(lVar28 + 0x10);
    }
  }
  uVar75 = *(ushort *)(lVar28 + 0x42);
  uVar20 = (ulong)uVar75;
  if ((short)uVar75 < 0xb) {
    uVar77 = 0;
  }
  else {
    sVar23 = 0x28;
    if (uVar75 < 0x100) {
      if (uVar20 < 0x10) goto LAB_0102a788;
LAB_0102a770:
      do {
        uVar24 = uVar20 >> 1;
        sVar23 = sVar23 + 10;
        bVar1 = 0x1f < uVar20;
        uVar20 = uVar24;
      } while (bVar1);
    }
    else {
      uVar24 = uVar20;
      do {
        uVar20 = uVar24 >> 4;
        sVar23 = sVar23 + 0x28;
        bVar1 = 0xfff < uVar24;
        uVar24 = uVar20;
      } while (bVar1);
      if (0xf < uVar20) goto LAB_0102a770;
LAB_0102a788:
      uVar24 = uVar20;
    }
    uVar77 = (sVar23 + (&DAT_002cf740)[uVar24 & 7]) - 0x2b;
  }
  if ((((param_1[4] == 0) && ((*(ushort *)((long)puVar3 + 0x32) >> 7 & 1) == 0)) &&
      ((*(byte *)(*(long *)*puVar3 + 0x2e) >> 4 & 1) != 0)) &&
     ((*plVar33 == 0 && (bVar43 = *(byte *)(lVar38 + uVar39 * 0x70 + 0x45), (bVar43 & 5) == 0)))) {
    iVar16 = 0;
    if (((*(byte *)(lVar28 + 0x46) >> 5 & 1) != 0) ||
       (((bVar43 >> 1 & 1) != 0 || ((bVar43 >> 3 & 1) != 0)))) goto LAB_0102a7f0;
    if (0 < *(int *)(lVar4 + 0x14)) {
      puVar26 = *(undefined8 **)(lVar4 + 0x20);
      puVar36 = puVar26 + (long)*(int *)(lVar4 + 0x14) * 7;
      iVar78 = (int)(short)uVar77;
      uVar80 = uVar77;
      if (iVar78 < 0x5d) {
        uVar80 = uVar77 + 1;
      }
      uVar82 = 0x2b;
      if (-7 < iVar78) {
        uVar82 = 0x2c;
      }
      do {
        puVar42 = puVar26 + 7;
        if (((((puVar35[1] & puVar26[5]) == 0) &&
             (*(int *)((long)puVar26 + 0xc) == *(int *)(lVar38 + uVar39 * 0x70 + 0x48))) &&
            ((*(ushort *)((long)puVar26 + 0x1a) >> 1 & 1) != 0)) &&
           (-1 < (int)*(uint *)(puVar26 + 2))) {
          bVar43 = *(byte *)(*(long *)(*plVar34 + 8) + (ulong)*(uint *)(puVar26 + 2) * 0x30 + 0x29);
          cVar14 = FUN_01012658(*puVar26);
          if (cVar14 == 'A') {
LAB_0102adb4:
            puVar35[4] = 0;
            *(undefined2 *)(puVar35 + 3) = 1;
            *(undefined4 *)((long)puVar35 + 0x2c) = 1;
            *(undefined8 **)puVar35[7] = puVar26;
            *(ushort *)((long)puVar35 + 0x12) = uVar77 + uVar75 + 4;
            if ((*(long *)(lVar28 + 0x18) == 0) && ((*(byte *)(lVar28 + 0x46) >> 1 & 1) == 0)) {
              *(ushort *)((long)puVar35 + 0x12) = uVar77 + uVar75 + 0x1c;
            }
            *(undefined2 *)((long)puVar35 + 0x16) = 0x2b;
            if (iVar78 < 0x2b) {
              uVar19 = uVar82;
              if (-7 < iVar78 && 0x2a < iVar78 + 0x1fU) {
                uVar18 = 0x2b;
                uVar19 = (ushort)*(byte *)((long)&DAT_002d1444 + (3 - (long)(short)uVar77));
                goto LAB_0102ae7c;
              }
            }
            else {
              uVar19 = uVar80;
              if (iVar78 < 0x4b) {
                uVar18 = (ushort)(byte)(&UNK_002d13f1)[(short)uVar77];
                uVar19 = uVar77;
LAB_0102ae7c:
                uVar19 = uVar19 + uVar18;
              }
            }
            *(ushort *)((long)puVar35 + 0x14) = uVar19;
            *(undefined4 *)(puVar35 + 5) = 0x4000;
            *puVar35 = puVar26[5] | param_2;
            iVar16 = FUN_0102b4ec(param_1,puVar35);
          }
          else {
            if (cVar14 == 'B') {
              if (bVar43 == 0x42) goto LAB_0102adb4;
            }
            else if (0x42 < bVar43) goto LAB_0102adb4;
            iVar16 = 0;
          }
          if (iVar16 != 0) break;
        }
        else {
          iVar16 = 0;
        }
        puVar26 = puVar42;
      } while (puVar42 < puVar36);
      goto LAB_0102a7f0;
    }
  }
  iVar16 = 0;
LAB_0102a7f0:
  if ((iVar16 == 0) && (puVar37 != (undefined8 *)0x0)) {
    lVar38 = lVar38 + uVar39 * 0x70;
    piVar2 = (int *)(lVar38 + 0x48);
    cVar14 = '\x01';
    do {
      lVar40 = puVar37[9];
      if (lVar40 == 0) {
LAB_0102a894:
        sVar23 = *(short *)puVar37[2];
        *(undefined2 *)(puVar35 + 3) = 0;
        *(undefined4 *)((long)puVar35 + 0x2c) = 0;
        *(undefined1 *)((long)puVar35 + 0x11) = 0;
        *(undefined2 *)((long)puVar35 + 0x12) = 0;
        *puVar35 = param_2;
        *(short *)((long)puVar35 + 0x16) = sVar23;
        puVar35[4] = (ulong)puVar37;
        if (((*(byte *)((long)puVar37 + 0x5b) >> 2 & 1) == 0) &&
           ((puVar21 = *(uint **)(*param_1 + 0x10), puVar21 != (uint *)0x0 && (0 < (int)*puVar21))))
        {
          uVar39 = 0;
          do {
            for (pcVar22 = *(char **)(*(long *)(puVar21 + 2) + uVar39 * 0x20);
                pcVar22 != (char *)0x0; pcVar22 = *(char **)(pcVar22 + 0x10)) {
              while( true ) {
                if ((*(uint *)(pcVar22 + 4) >> 0xc & 1) == 0) goto LAB_0102a938;
                if ((*(uint *)(pcVar22 + 4) >> 0x12 & 1) == 0) break;
                pcVar22 = (char *)**(undefined8 **)(*(long *)(pcVar22 + 0x20) + 8);
                if (pcVar22 == (char *)0x0) goto LAB_0102a938;
              }
            }
LAB_0102a938:
            if (*pcVar22 != -0x66) goto LAB_0102a980;
            if (*(int *)(pcVar22 + 0x2c) == *piVar2) {
              if (*(short *)(pcVar22 + 0x30) < 0) {
LAB_0102a9f0:
                bVar1 = false;
                break;
              }
              uVar20 = (ulong)*(ushort *)((long)puVar37 + 0x56);
              if (uVar20 != 0) {
                psVar30 = (short *)puVar37[1];
                do {
                  if (*psVar30 == *(short *)(pcVar22 + 0x30)) goto LAB_0102a9f0;
                  uVar20 = uVar20 - 1;
                  psVar30 = psVar30 + 1;
                } while (uVar20 != 0);
              }
            }
            uVar39 = uVar39 + 1;
            bVar1 = true;
          } while (uVar39 != *puVar21);
        }
        else {
LAB_0102a980:
          bVar1 = true;
        }
        if (*(int *)(puVar37 + 10) < 1) {
          cVar27 = '\0';
          if (!bVar1) {
            cVar27 = cVar14;
          }
          *(short *)((long)puVar35 + 0x14) = sVar23 + 0x10;
          *(undefined4 *)(puVar35 + 5) = 0x100;
          *(char *)((long)puVar35 + 0x11) = cVar27;
LAB_0102ac1c:
          FUN_0102bb58(lVar4,puVar35,sVar23);
          iVar16 = FUN_0102b4ec(param_1,puVar35);
          *(short *)((long)puVar35 + 0x16) = sVar23;
          if (iVar16 != 0) {
            return;
          }
        }
        else {
          if ((*(byte *)((long)puVar37 + 0x5b) >> 5 & 1) == 0) {
            uVar75 = *(ushort *)(puVar37 + 0xb);
            uVar39 = (ulong)uVar75;
            if (uVar75 == 0) {
              uVar20 = 0;
            }
            else {
              if (uVar75 < 4) {
                uVar20 = 0;
                uVar24 = uVar39;
              }
              else {
                bVar43 = 0;
                bVar44 = 0;
                bVar45 = 0;
                bVar46 = 0;
                bVar47 = 0;
                bVar48 = 0;
                bVar49 = 0;
                bVar50 = 0;
                bVar51 = 0;
                bVar52 = 0;
                bVar53 = 0;
                bVar54 = 0;
                bVar55 = 0;
                bVar56 = 0;
                bVar57 = 0;
                bVar58 = 0;
                uVar24 = uVar39 & 3;
                bVar59 = 0;
                bVar60 = 0;
                bVar61 = 0;
                bVar62 = 0;
                bVar63 = 0;
                bVar64 = 0;
                bVar65 = 0;
                bVar66 = 0;
                bVar67 = 0;
                bVar68 = 0;
                bVar69 = 0;
                bVar70 = 0;
                bVar71 = 0;
                bVar72 = 0;
                bVar73 = 0;
                bVar74 = 0;
                puVar29 = (ushort *)(puVar37[1] + uVar39 * 2 + -4);
                uVar20 = uVar39 & 0xfffc;
                do {
                  uVar20 = uVar20 - 4;
                  uVar75 = puVar29[1];
                  puVar31 = puVar29 + -2;
                  uVar80 = puVar29[-1];
                  uVar77 = *puVar29;
                  puVar29 = puVar29 + -4;
                  uVar82 = *puVar31;
                  iVar16 = -(uint)(uVar75 < 0x3f);
                  iVar78 = -(uint)(uVar77 < 0x3f);
                  iVar15 = -(uint)(uVar80 < 0x3f);
                  iVar83 = -(uint)(uVar82 < 0x3f);
                  auVar85[2] = (char)((short)uVar75 >> 0xf);
                  auVar85._0_2_ = uVar75;
                  auVar85[3] = auVar85[2];
                  auVar85._4_4_ = 0;
                  auVar85[8] = (undefined1)uVar77;
                  cVar27 = (char)(uVar77 >> 8);
                  auVar85[9] = cVar27;
                  auVar85[10] = cVar27 >> 7;
                  auVar85[0xb] = auVar85[10];
                  auVar85._12_4_ = 0;
                  auVar87[2] = (char)((short)uVar80 >> 0xf);
                  auVar87._0_2_ = uVar80;
                  auVar87[3] = auVar87[2];
                  auVar87._4_4_ = 0;
                  auVar87[8] = (undefined1)uVar82;
                  cVar27 = (char)(uVar82 >> 8);
                  auVar87[9] = cVar27;
                  auVar87[10] = cVar27 >> 7;
                  auVar87[0xb] = auVar87[10];
                  auVar87._12_4_ = 0;
                  auVar86._8_8_ = 1;
                  auVar86._0_8_ = 1;
                  auVar86 = NEON_ushl(auVar86,auVar85,8);
                  auVar88._8_8_ = 1;
                  auVar88._0_8_ = 1;
                  auVar88 = NEON_ushl(auVar88,auVar87,8);
                  bVar9 = (byte)((uint)iVar16 >> 0x18);
                  bVar76 = (char)bVar9 >> 7;
                  bVar10 = (byte)((uint)iVar78 >> 0x18);
                  bVar79 = (char)bVar10 >> 7;
                  bVar11 = (byte)((uint)iVar15 >> 0x18);
                  bVar81 = (char)bVar11 >> 7;
                  bVar12 = (byte)((uint)iVar83 >> 0x18);
                  bVar84 = (char)bVar12 >> 7;
                  bVar43 = auVar86[0] & (byte)iVar16 | bVar43;
                  bVar44 = auVar86[1] & (byte)((uint)iVar16 >> 8) | bVar44;
                  bVar45 = auVar86[2] & (byte)((uint)iVar16 >> 0x10) | bVar45;
                  bVar46 = auVar86[3] & bVar9 | bVar46;
                  bVar47 = auVar86[4] & bVar76 | bVar47;
                  bVar48 = auVar86[5] & bVar76 | bVar48;
                  bVar49 = auVar86[6] & bVar76 | bVar49;
                  bVar50 = auVar86[7] & bVar76 | bVar50;
                  bVar51 = auVar86[8] & (byte)iVar78 | bVar51;
                  bVar52 = auVar86[9] & (byte)((uint)iVar78 >> 8) | bVar52;
                  bVar53 = auVar86[10] & (byte)((uint)iVar78 >> 0x10) | bVar53;
                  bVar54 = auVar86[0xb] & bVar10 | bVar54;
                  bVar55 = auVar86[0xc] & bVar79 | bVar55;
                  bVar56 = auVar86[0xd] & bVar79 | bVar56;
                  bVar57 = auVar86[0xe] & bVar79 | bVar57;
                  bVar58 = auVar86[0xf] & bVar79 | bVar58;
                  bVar59 = auVar88[0] & (byte)iVar15 | bVar59;
                  bVar60 = auVar88[1] & (byte)((uint)iVar15 >> 8) | bVar60;
                  bVar61 = auVar88[2] & (byte)((uint)iVar15 >> 0x10) | bVar61;
                  bVar62 = auVar88[3] & bVar11 | bVar62;
                  bVar63 = auVar88[4] & bVar81 | bVar63;
                  bVar64 = auVar88[5] & bVar81 | bVar64;
                  bVar65 = auVar88[6] & bVar81 | bVar65;
                  bVar66 = auVar88[7] & bVar81 | bVar66;
                  bVar67 = auVar88[8] & (byte)iVar83 | bVar67;
                  bVar68 = auVar88[9] & (byte)((uint)iVar83 >> 8) | bVar68;
                  bVar69 = auVar88[10] & (byte)((uint)iVar83 >> 0x10) | bVar69;
                  bVar70 = auVar88[0xb] & bVar12 | bVar70;
                  bVar71 = auVar88[0xc] & bVar84 | bVar71;
                  bVar72 = auVar88[0xd] & bVar84 | bVar72;
                  bVar73 = auVar88[0xe] & bVar84 | bVar73;
                  bVar74 = auVar88[0xf] & bVar84 | bVar74;
                } while (uVar20 != 0);
                bVar59 = bVar59 | bVar43;
                bVar60 = bVar60 | bVar44;
                bVar61 = bVar61 | bVar45;
                bVar62 = bVar62 | bVar46;
                bVar63 = bVar63 | bVar47;
                bVar64 = bVar64 | bVar48;
                bVar65 = bVar65 | bVar49;
                bVar66 = bVar66 | bVar50;
                auVar7[1] = bVar60;
                auVar7[0] = bVar59;
                auVar7[2] = bVar61;
                auVar7[3] = bVar62;
                auVar7[4] = bVar63;
                auVar7[5] = bVar64;
                auVar7[6] = bVar65;
                auVar7[7] = bVar66;
                auVar7[8] = bVar67 | bVar51;
                auVar7[9] = bVar68 | bVar52;
                auVar7[10] = bVar69 | bVar53;
                auVar7[0xb] = bVar70 | bVar54;
                auVar7[0xc] = bVar71 | bVar55;
                auVar7[0xd] = bVar72 | bVar56;
                auVar7[0xe] = bVar73 | bVar57;
                auVar7[0xf] = bVar74 | bVar58;
                auVar8[1] = bVar60;
                auVar8[0] = bVar59;
                auVar8[2] = bVar61;
                auVar8[3] = bVar62;
                auVar8[4] = bVar63;
                auVar8[5] = bVar64;
                auVar8[6] = bVar65;
                auVar8[7] = bVar66;
                auVar8[8] = bVar67 | bVar51;
                auVar8[9] = bVar68 | bVar52;
                auVar8[10] = bVar69 | bVar53;
                auVar8[0xb] = bVar70 | bVar54;
                auVar8[0xc] = bVar71 | bVar55;
                auVar8[0xd] = bVar72 | bVar56;
                auVar8[0xe] = bVar73 | bVar57;
                auVar8[0xf] = bVar74 | bVar58;
                auVar86 = NEON_ext(auVar7,auVar8,8,1);
                uVar20 = CONCAT17(bVar66 | auVar86[7],
                                  CONCAT16(bVar65 | auVar86[6],
                                           CONCAT15(bVar64 | auVar86[5],
                                                    CONCAT14(bVar63 | auVar86[4],
                                                             CONCAT13(bVar62 | auVar86[3],
                                                                      CONCAT12(bVar61 | auVar86[2],
                                                                               CONCAT11(bVar60 | 
                                                  auVar86[1],bVar59 | auVar86[0])))))));
                if ((uVar39 & 0xfffc) == uVar39) goto LAB_0102aad8;
              }
              do {
                uVar75 = *(ushort *)(puVar37[1] + -2 + uVar24 * 2);
                uVar39 = 1L << ((long)(short)uVar75 & 0x3fU);
                if (0x3e < uVar75) {
                  uVar39 = 0;
                }
                bVar13 = uVar24 != 0;
                uVar24 = uVar24 - 1;
                uVar20 = uVar39 | uVar20;
              } while (bVar13 && uVar24 != 0);
            }
LAB_0102aad8:
            uVar39 = *(ulong *)(lVar38 + 0x60) & (uVar20 ^ 0xffffffffffffffff);
            uVar25 = 0x240;
            if (uVar39 != 0) {
              uVar25 = 0x200;
            }
          }
          else {
            uVar39 = 0;
            uVar25 = 0x240;
          }
          *(undefined4 *)(puVar35 + 5) = uVar25;
          cVar27 = cVar14;
          if (!bVar1) {
LAB_0102ab60:
            *(char *)((long)puVar35 + 0x11) = cVar27;
            sVar5 = 0;
            if (*(short *)(lVar28 + 0x44) != 0) {
              sVar5 = (short)((*(short *)((long)puVar37 + 0x54) * 0xf) /
                             (int)*(short *)(lVar28 + 0x44));
            }
            sVar17 = sVar23 + sVar5 + 1;
            *(short *)((long)puVar35 + 0x14) = sVar17;
            if (uVar39 != 0) {
              sVar6 = sVar23 + 0x10;
              iVar16 = (int)sVar17;
              iVar78 = (int)sVar6;
              if (iVar16 < iVar78) {
                sVar17 = sVar6;
                if (iVar78 <= iVar16 + 0x31) {
                  if (iVar16 + 0x1f < iVar78) {
                    sVar17 = sVar23 + 0x11;
                  }
                  else {
                    sVar17 = sVar6 + (ushort)(byte)(&DAT_002d141c)[(long)iVar78 - (long)iVar16];
                  }
                }
              }
              else if (iVar16 <= iVar78 + 0x31) {
                if (iVar78 + 0x1f < iVar16) {
                  sVar17 = sVar23 + sVar5 + 2;
                }
                else {
                  sVar17 = (ushort)(byte)(&DAT_002d141c)[(long)iVar16 - (long)iVar78] + sVar17;
                }
              }
              *(short *)((long)puVar35 + 0x14) = sVar17;
            }
            goto LAB_0102ac1c;
          }
          if ((*(byte *)(lVar28 + 0x46) >> 5 & 1) != 0) {
            cVar27 = '\0';
            goto LAB_0102ab60;
          }
          if ((((uVar39 == 0) && ((*(byte *)((long)puVar37 + 0x5b) >> 2 & 1) == 0)) &&
              (*(short *)((long)puVar37 + 0x54) < *(short *)(lVar28 + 0x44))) &&
             ((((*(ushort *)((long)puVar3 + 0x32) >> 2 & 1) == 0 && (DAT_0141bbe8 != 0)) &&
              ((*(ushort *)(*(long *)*puVar3 + 0x4c) >> 6 & 1) == 0)))) {
            cVar27 = '\0';
            goto LAB_0102ab60;
          }
        }
        iVar16 = FUN_0102bcd0(param_1,lVar32 + 8,puVar37,0);
        if (*plVar33 != 0) {
          return;
        }
      }
      else {
        iVar16 = *(int *)(lVar4 + 0x14);
        if (0 < iVar16) {
          plVar34 = *(long **)(lVar4 + 0x20);
          iVar78 = *piVar2;
          do {
            lVar41 = *plVar34;
            iVar15 = FUN_0102c5d0(lVar41,lVar40,iVar78);
            if ((iVar15 != 0) &&
               (((*(byte *)(lVar41 + 4) & 1) == 0 || (iVar78 == *(short *)(lVar41 + 0x34)))))
            goto LAB_0102a894;
            plVar34 = plVar34 + 7;
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
        }
        iVar16 = 0;
      }
      if (iVar16 != 0) {
        return;
      }
      puVar37 = (undefined8 *)puVar37[5];
      cVar14 = cVar14 + '\x01';
    } while (puVar37 != (undefined8 *)0x0);
  }
  return;
}

