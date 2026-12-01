// rea decompile_all
// name: FUN_0102c684
// address: 0x102c684
// body: available
// range: 0x102c684-0x102ce5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0102c684(undefined8 *param_1,ushort *param_2,long param_3,uint param_4,ushort param_5,
                  long param_6,ulong *param_7)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulong uVar14;
  byte *pbVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long *plVar24;
  long *plVar25;
  long *plVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  byte *pbVar30;
  uint uVar31;
  char *pcVar32;
  undefined8 *puVar33;
  undefined8 *puVar34;
  undefined8 uVar35;
  ulong uVar36;
  uint local_180;
  long *local_178;
  ulong local_140;
  undefined8 *local_f8;
  undefined8 *puStack_f0;
  undefined8 local_e8;
  undefined1 uStack_e0;
  undefined2 uStack_df;
  ulong uStack_dc;
  int local_d4;
  int iStack_d0;
  
  lVar17 = *(long *)*param_1;
  if ((param_5 == 0) || ((*(ushort *)(lVar17 + 0x4c) >> 7 & 1) == 0)) {
    uVar4 = *param_2;
    uVar27 = (ulong)uVar4;
    if (uVar4 < 0x40) {
      if (uVar4 == 0) goto LAB_0102c6dc;
      uVar14 = ~(-1L << (uVar27 & 0x3f));
      uVar21 = 0;
      uVar28 = 0;
      lVar23 = 0;
      local_140 = 0;
      bVar11 = true;
      uVar22 = 0;
LAB_0102c77c:
      if (uVar22 != 0) {
        uVar21 = *(ulong *)(lVar23 + 8) | uVar21;
      }
      lVar23 = param_6;
      if (uVar22 < param_5) {
        lVar23 = *(long *)(*(long *)(param_3 + 0x18) + uVar22 * 8);
      }
      if ((*(byte *)(lVar23 + 0x29) >> 2 & 1) != 0) {
        if (*(char *)(lVar23 + 0x1d) != '\0') {
          uVar28 = uVar14;
        }
LAB_0102ce0c:
        if (uVar28 != uVar14) {
          if (bVar11) {
            uVar27 = 0xff;
          }
          else {
LAB_0102ce38:
            do {
              if ((long)uVar27 < 2) goto LAB_0102c6d8;
              uVar27 = uVar27 - 1;
            } while ((~uVar28 & (-1L << (uVar27 & 0x3f) ^ 0xffffffffffffffffU)) != 0);
          }
        }
        goto LAB_0102c6dc;
      }
      uVar36 = 0;
      iVar2 = *(int *)(param_1[1] + (ulong)*(byte *)(lVar23 + 0x10) * 0x70 + 0x48);
      do {
        uVar29 = 1L << (uVar36 & 0x3f);
        if ((uVar29 & uVar28) == 0) {
          pcVar32 = *(char **)(*(long *)(param_2 + 4) + uVar36 * 0x20);
          uVar13 = *(uint *)(pcVar32 + 4);
          while ((uVar13 >> 0xc & 1) != 0) {
            while ((uVar13 >> 0x12 & 1) == 0) {
              pcVar32 = *(char **)(pcVar32 + 0x10);
              uVar13 = *(uint *)(pcVar32 + 4);
              if ((uVar13 >> 0xc & 1) == 0) goto LAB_0102c83c;
            }
            pcVar32 = (char *)**(undefined8 **)(*(long *)(pcVar32 + 0x20) + 8);
            uVar13 = *(uint *)(pcVar32 + 4);
          }
LAB_0102c83c:
          if ((*pcVar32 == -0x66) && (*(int *)(pcVar32 + 0x2c) == iVar2)) {
            uStack_e0 = 0;
            local_e8 = 0;
            uStack_dc = 0x82;
            iStack_d0 = (int)*(short *)(pcVar32 + 0x30);
            uStack_df = 0x202;
            local_f8 = param_1 + 0x2b;
            puStack_f0 = param_1 + 0x2b;
            local_d4 = iVar2;
            puVar12 = (undefined8 *)FUN_01029768(&local_f8);
            if (puVar12 != (undefined8 *)0x0) {
              puVar33 = (undefined8 *)0x0;
              do {
                puVar34 = puVar33;
                if ((puVar12[5] & ~uVar21) == 0) {
                  puVar34 = puVar12;
                  if ((puVar12[5] == 0) && ((*(ushort *)((long)puVar12 + 0x1a) >> 1 & 1) != 0))
                  goto LAB_0102c8cc;
                  if (puVar33 != (undefined8 *)0x0) {
                    puVar34 = puVar33;
                  }
                }
                puVar12 = (undefined8 *)FUN_01029768(&local_f8);
                puVar33 = puVar34;
              } while (puVar12 != (undefined8 *)0x0);
              if (puVar34 != (undefined8 *)0x0) {
                if ((*(ushort *)((long)puVar34 + 0x1a) >> 1 & 1) != 0) {
LAB_0102c8cc:
                  if (-1 < *(short *)(pcVar32 + 0x30)) {
                    puVar12 = (undefined8 *)
                              FUN_0100d808(*param_1,*(undefined8 *)
                                                     (*(long *)(param_2 + 4) + uVar36 * 0x20));
                    if (puVar12 == (undefined8 *)0x0) {
                      puVar12 = *(undefined8 **)(lVar17 + 0x10);
                    }
                    pbVar30 = (byte *)*puVar12;
                    puVar12 = (undefined8 *)FUN_0100d808(*param_1,*puVar34);
                    if (puVar12 == (undefined8 *)0x0) {
                      puVar12 = *(undefined8 **)(lVar17 + 0x10);
                    }
                    pbVar15 = (byte *)*puVar12;
                    if (pbVar30 == (byte *)0x0) {
                      if (pbVar15 == (byte *)0x0) goto LAB_0102c7dc;
                    }
                    else if (pbVar15 != (byte *)0x0) {
                      uVar18 = (ulong)*pbVar30;
                      if (*pbVar30 != 0) {
                        do {
                          pbVar30 = pbVar30 + 1;
                          if ((&DAT_002fed8a)[uVar18] != (&DAT_002fed8a)[*pbVar15]) break;
                          uVar18 = (ulong)*pbVar30;
                          pbVar15 = pbVar15 + 1;
                        } while (*pbVar30 != 0);
                      }
                      if ((&DAT_002fed8a)[uVar18] == (&DAT_002fed8a)[*pbVar15]) goto LAB_0102c7dc;
                    }
                    goto LAB_0102c7e4;
                  }
                }
LAB_0102c7dc:
                uVar28 = uVar29 | uVar28;
              }
            }
          }
        }
LAB_0102c7e4:
        uVar36 = uVar36 + 1;
      } while (uVar36 != uVar27);
      uVar13 = *(uint *)(lVar23 + 0x28);
      if ((uVar13 >> 0xc & 1) == 0) {
        if ((uVar13 >> 8 & 1) != 0) {
          local_180 = 0;
          uVar36 = 1;
          plVar26 = (long *)0x18;
          local_178 = (long *)&DAT_00000040;
          plVar25 = (long *)0x38;
          plVar24 = (long *)&DAT_00000008;
          bVar10 = bVar11;
LAB_0102ca10:
          uVar29 = 0;
          bVar8 = false;
          bVar7 = false;
          bVar1 = 0;
LAB_0102ca34:
          if (((*(ushort *)(lVar23 + 0x18) <= uVar29) || (*(short *)(lVar23 + 0x2e) != 0)) ||
             (uVar4 = *(ushort *)(*(long *)(*(long *)(lVar23 + 0x38) + uVar29 * 8) + 0x1a),
             (uVar4 & 0x82) == 0)) {
            if ((uVar13 >> 8 & 1) == 0) {
              sVar5 = *(short *)(*plVar24 + uVar29 * 2);
              bVar3 = *(byte *)(*plVar25 + uVar29);
              if (sVar5 == *(short *)(*plVar26 + 0x3c)) {
                sVar5 = -1;
              }
              uVar31 = (uint)sVar5;
              bVar11 = -1 < (int)uVar31;
              if ((bVar10) && (-1 < (int)uVar31)) {
                bVar11 = bVar10;
                if ((*(ushort *)(lVar23 + 0x18) <= uVar29) &&
                   (bVar11 = false,
                   *(char *)(*(long *)(*plVar26 + 8) + (ulong)uVar31 * 0x30 + 0x28) != '\0')) {
                  bVar11 = bVar10;
                }
                bVar10 = bVar11;
                bVar11 = true;
              }
            }
            else {
              bVar11 = false;
              uVar31 = 0xffffffff;
              bVar3 = 0;
            }
            uVar18 = 0;
            bVar6 = true;
            do {
              if ((uVar28 >> (uVar18 & 0x3f) & 1) == 0) {
                pcVar32 = *(char **)(*(long *)(param_2 + 4) + uVar18 * 0x20);
                uVar16 = *(uint *)(pcVar32 + 4);
                if ((uVar16 >> 0xc & 1) != 0) {
                  do {
                    if ((uVar16 >> 0x12 & 1) == 0) {
                      pcVar32 = pcVar32 + 0x10;
                    }
                    else {
                      pcVar32 = *(char **)(*(long *)(pcVar32 + 0x20) + 8);
                    }
                    pcVar32 = *(char **)pcVar32;
                    uVar16 = *(uint *)(pcVar32 + 4);
                  } while ((uVar16 >> 0xc & 1) != 0);
                }
                bVar9 = false;
                if ((param_4 & 0x300) != 0) {
                  bVar9 = bVar6;
                }
                bVar6 = bVar9;
                if (((*pcVar32 == -0x66) && (*(int *)(pcVar32 + 0x2c) == iVar2)) &&
                   (uVar31 == (int)*(short *)(pcVar32 + 0x30))) {
                  if (!bVar11) goto LAB_0102cc28;
                  puVar12 = (undefined8 *)FUN_0100d808(*param_1);
                  if (puVar12 == (undefined8 *)0x0) {
                    puVar12 = *(undefined8 **)(lVar17 + 0x10);
                  }
                  pbVar15 = (byte *)*puVar12;
                  pbVar30 = *(byte **)(*local_178 + uVar29 * 8);
                  if (pbVar15 == (byte *)0x0) {
                    if (pbVar30 == (byte *)0x0) goto LAB_0102cc28;
                  }
                  else if (pbVar30 != (byte *)0x0) {
                    uVar20 = (ulong)*pbVar15;
                    if (*pbVar15 != 0) {
                      do {
                        pbVar15 = pbVar15 + 1;
                        if ((&DAT_002fed8a)[uVar20] != (&DAT_002fed8a)[*pbVar30]) break;
                        uVar20 = (ulong)*pbVar15;
                        pbVar30 = pbVar30 + 1;
                      } while (*pbVar15 != 0);
                    }
                    if ((&DAT_002fed8a)[uVar20] == (&DAT_002fed8a)[*pbVar30]) goto LAB_0102cc28;
                  }
                }
              }
              if ((!bVar6) || (uVar18 = uVar18 + 1, uVar27 <= uVar18)) goto LAB_0102cce8;
            } while( true );
          }
          if ((uVar4 & 0x80) != 0) {
            bVar10 = false;
          }
          goto LAB_0102cc90;
        }
        lVar19 = *(long *)(lVar23 + 0x20);
        if ((lVar19 != 0) && ((*(byte *)(lVar19 + 0x5b) >> 2 & 1) == 0)) {
          uVar36 = (ulong)*(ushort *)(lVar19 + 0x58);
          bVar11 = *(char *)(lVar19 + 0x5a) != '\0';
          if (*(ushort *)(lVar19 + 0x58) != 0) {
            plVar24 = (long *)(lVar19 + 8);
            plVar25 = (long *)(lVar19 + 0x38);
            plVar26 = (long *)(lVar19 + 0x18);
            local_178 = (long *)(lVar19 + 0x40);
            local_180 = (uint)*(ushort *)(lVar19 + 0x56);
            bVar10 = bVar11;
            goto LAB_0102ca10;
          }
          goto LAB_0102cd1c;
        }
        goto LAB_0102c6d8;
      }
      goto LAB_0102cd1c;
    }
  }
LAB_0102c6d8:
  uVar27 = 0;
LAB_0102c6dc:
  return uVar27 & 0xffffffff;
LAB_0102cc28:
  if ((param_4 >> 8 & 1) == 0) {
    if (bVar7) {
      if ((bVar3 ^ bVar1) != *(byte *)(*(long *)(param_2 + 4) + (uVar18 & 0xffffffff) * 0x20 + 0x18)
         ) {
LAB_0102cce8:
        bVar11 = false;
        if (local_180 <= (uint)uVar29 && (uint)uVar29 != 0) {
          bVar11 = bVar10;
        }
        goto LAB_0102cd08;
      }
    }
    else {
      bVar1 = *(byte *)(*(long *)(param_2 + 4) + (uVar18 & 0xffffffff) * 0x20 + 0x18) ^ bVar3;
      if (bVar1 != 0) {
        bVar7 = true;
        *param_7 = *param_7 | 1L << (uVar22 & 0x3f);
        goto LAB_0102cc6c;
      }
      bVar1 = 0;
    }
    bVar7 = true;
  }
LAB_0102cc6c:
  if ((int)uVar31 < 0) {
    bVar8 = true;
  }
  uVar28 = 1L << (uVar18 & 0x3f) | uVar28;
LAB_0102cc90:
  uVar29 = uVar29 + 1;
  bVar11 = bVar10;
  if (uVar29 == uVar36) goto LAB_0102cd08;
  goto LAB_0102ca34;
LAB_0102cd08:
  if (bVar8) {
    bVar11 = true;
    goto LAB_0102cd28;
  }
LAB_0102cd1c:
  if (!bVar11) {
    if (uVar28 != uVar14) goto LAB_0102ce38;
    goto LAB_0102c6dc;
  }
LAB_0102cd28:
  uVar36 = 0;
  local_140 = *(ulong *)(lVar23 + 8) | local_140;
  do {
    uVar29 = 1L << (uVar36 & 0x3f);
    if ((uVar29 & uVar28) == 0) {
      uVar35 = *(undefined8 *)(*(long *)(param_2 + 4) + uVar36 * 0x20);
      uVar18 = FUN_01029308((long)param_1 + 0x54,uVar35);
      if (uVar18 == 0) {
        uStack_e0 = 0;
        uStack_df = 0;
        uStack_dc = uStack_dc & 0xffffffff00000000;
        local_e8 = 0;
        iStack_d0 = 0;
        local_d4 = 1;
        local_f8 = (undefined8 *)&LAB_01010a64;
        puStack_f0 = (undefined8 *)&LAB_01010b14;
        FUN_01010b24(&local_f8,uVar35);
        if ((char)local_d4 == '\0') goto LAB_0102cd50;
      }
      if ((uVar18 & ~local_140) != 0) {
        uVar29 = 0;
      }
      uVar28 = uVar29 | uVar28;
    }
LAB_0102cd50:
    uVar36 = uVar36 + 1;
  } while (uVar36 != uVar27);
  if (((!bVar11) || (uVar14 <= uVar28)) || (bVar10 = param_5 <= uVar22, uVar22 = uVar22 + 1, bVar10)
     ) goto LAB_0102ce0c;
  goto LAB_0102c77c;
}

