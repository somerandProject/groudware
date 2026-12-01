// rea decompile_all
// name: FUN_0102aeb8
// address: 0x102aeb8
// body: available
// range: 0x102aeb8-0x102b3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0102aeb8(long *param_1,undefined8 param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  int iVar3;
  short sVar4;
  ulong uVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  ulong *puVar10;
  ulong *puVar11;
  ushort uVar12;
  int iVar13;
  ulong *puVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ushort uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ushort uVar23;
  short sVar24;
  short sVar25;
  int iVar26;
  ulong uVar27;
  undefined8 *puVar28;
  ulong *puVar29;
  short *psVar30;
  ulong uVar31;
  ulong local_328;
  undefined8 local_320;
  ulong local_2f8 [2];
  short local_2e8 [20];
  ulong local_2c0 [2];
  undefined8 local_2b0;
  ulong uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  long local_280;
  undefined8 *puStack_278;
  undefined8 local_270;
  long lStack_268;
  ulong *local_260;
  undefined8 local_250;
  undefined8 *puStack_248;
  undefined1 local_240;
  undefined4 local_23c;
  ulong local_230;
  
  puVar2 = (undefined8 *)param_1[1];
  puVar28 = (undefined8 *)param_1[3];
  local_2c0[1] = 0;
  local_2c0[0] = 0;
  local_290 = 0;
  uStack_2a8 = 0;
  local_2b0 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  uVar22 = puVar2[4];
  uVar20 = puVar2[4] + (long)*(int *)((long)puVar2 + 0x14) * 0x38;
  if (uVar22 < uVar20) {
    lVar15 = *(long *)(*param_1 + 8) + (ulong)*(byte *)(puVar28 + 2) * 0x70;
    puVar29 = (ulong *)((ulong)local_2c0 | 8);
    iVar3 = *(int *)(lVar15 + 0x48);
    do {
      if (((*(ushort *)(uVar22 + 0x1a) >> 8 & 1) == 0) ||
         (lVar16 = *(long *)(uVar22 + 0x10), (puVar28[1] & *(ulong *)(lVar16 + 0x1e8)) == 0)) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        uVar27 = *(ulong *)(lVar16 + 0x20);
        puStack_278 = (undefined8 *)param_1[1];
        local_280 = *param_1;
        lStack_268 = param_1[3];
        local_270 = 0;
        local_260 = local_2f8;
        if (0 < *(int *)(lVar16 + 0x14)) {
          bVar6 = true;
          uVar17 = uVar27 + (long)*(int *)(lVar16 + 0x14) * 0x38;
          do {
            if ((*(ushort *)(uVar27 + 0x1a) >> 9 & 1) == 0) {
              if (*(int *)(uVar27 + 0xc) == iVar3) {
                local_250 = *puVar2;
                local_240 = 0x48;
                local_23c = 1;
                puStack_278 = &local_250;
                puStack_248 = puVar2;
                local_230 = uVar27;
                goto LAB_0102b044;
              }
            }
            else {
              puStack_278 = *(undefined8 **)(uVar27 + 0x10);
LAB_0102b044:
              local_2f8[0]._0_2_ = 0;
              if ((*(byte *)(*(long *)(lVar15 + 0x28) + 0x46) >> 4 & 1) == 0) {
                iVar7 = FUN_0102a640(&local_280,param_2);
              }
              else {
                iVar7 = FUN_01029aac(&local_280,param_2);
              }
              if (iVar7 == 0) {
                iVar7 = FUN_0102aeb8(&local_280,param_2);
              }
              uVar5 = local_2c0[0];
              uVar31 = (ulong)(ushort)local_2f8[0];
              if (uVar31 == 0) {
                local_2c0[0] = (ulong)local_2c0[0]._2_6_ << 0x10;
                break;
              }
              if (bVar6) {
                local_2c0[0] = CONCAT62(local_2c0[0]._2_6_,(ushort)local_2f8[0]);
                __memcpy_chk(puVar29,local_2f8 + 1,uVar31 << 4,0x30);
              }
              else {
                __memcpy_chk(&local_328,puVar29,(local_2c0[0] & 0xffff) << 4,0x30);
                local_2c0[0] = local_2c0[0] & 0xffffffffffff0000;
                if ((uVar5 & 0xffff) != 0) {
                  uVar18 = 0;
                  uVar23 = 0;
                  do {
                    uVar21 = 0;
                    uVar19 = uVar23;
                    do {
                      sVar24 = *(short *)(&local_320 + uVar18 * 2);
                      sVar25 = local_2e8[uVar21 * 8];
                      iVar9 = (int)sVar25;
                      iVar26 = (int)sVar24;
                      iVar13 = (int)sVar24;
                      if (sVar24 < iVar9) {
                        iVar9 = (int)sVar25;
                        sVar24 = sVar25;
                        if (iVar9 <= iVar26 + 0x31) {
                          if (iVar13 + 0x1f < iVar9) {
                            sVar24 = sVar25 + 1;
                          }
                          else {
                            sVar24 = sVar25 + (ushort)(byte)(&DAT_002d141c)[iVar9 - iVar13];
                          }
                        }
                      }
                      else if (iVar13 <= iVar9 + 0x31) {
                        if (sVar25 + 0x1f < iVar13) {
                          sVar24 = sVar24 + 1;
                        }
                        else {
                          sVar24 = sVar24 + (ushort)(byte)(&DAT_002d141c)[sVar24 - iVar9];
                        }
                      }
                      sVar25 = *(short *)((long)&local_320 + (uVar18 * 8 + 1) * 2);
                      sVar4 = local_2e8[uVar21 * 8 + 1];
                      iVar13 = (int)sVar4;
                      iVar9 = (int)sVar25;
                      iVar26 = (int)sVar25;
                      if (sVar25 < iVar13) {
                        iVar13 = (int)sVar4;
                        sVar25 = sVar4;
                        if (iVar13 <= iVar9 + 0x31) {
                          if (iVar26 + 0x1f < iVar13) {
                            sVar25 = sVar4 + 1;
                          }
                          else {
                            sVar25 = sVar4 + (ushort)(byte)(&DAT_002d141c)[iVar13 - iVar26];
                          }
                        }
                      }
                      else if (iVar26 <= iVar13 + 0x31) {
                        if (sVar4 + 0x1f < iVar26) {
                          sVar25 = sVar25 + 1;
                        }
                        else {
                          sVar25 = sVar25 + (ushort)(byte)(&DAT_002d141c)[sVar25 - iVar13];
                        }
                      }
                      uVar8 = local_2f8[uVar21 * 2 + 1] | (&local_320)[uVar18 * 2 + -1];
                      if (uVar23 == 0) {
LAB_0102b264:
                        uVar19 = uVar23 + 1;
                        puVar10 = (ulong *)((ulong)(local_2c0 + (ulong)uVar23 * 2) | 8);
                        local_2c0[0] = CONCAT62(local_2c0[0]._2_6_,uVar19);
                        *(short *)((long)&local_2b0 + ((ulong)uVar23 * 8 + 1) * 2) = sVar25;
                        uVar23 = uVar19;
LAB_0102b27c:
                        *puVar10 = uVar8;
                        *(short *)(puVar10 + 1) = sVar24;
                        if (sVar25 < *(short *)((long)puVar10 + 10)) {
                          *(short *)((long)puVar10 + 10) = sVar25;
                        }
                      }
                      else {
                        puVar10 = puVar29;
                        uVar12 = uVar23;
                        do {
                          if ((sVar24 <= (short)puVar10[1]) &&
                             ((uVar8 & (*puVar10 ^ 0xffffffffffffffff)) == 0)) goto LAB_0102b27c;
                          if (((short)puVar10[1] <= sVar24) &&
                             ((*puVar10 & (uVar8 ^ 0xffffffffffffffff)) == 0)) goto LAB_0102b104;
                          uVar12 = uVar12 - 1;
                          puVar10 = puVar10 + 2;
                        } while (uVar12 != 0);
                        if (uVar23 < 3) goto LAB_0102b264;
                        lVar16 = (ulong)uVar23 - 1;
                        puVar10 = puVar29;
                        puVar14 = &uStack_2a8;
                        do {
                          puVar11 = puVar10;
                          puVar1 = puVar14 + 1;
                          puVar10 = puVar14;
                          if ((short)puVar11[1] <= (short)*puVar1) {
                            puVar10 = puVar11;
                          }
                          lVar16 = lVar16 + -1;
                          puVar14 = puVar14 + 2;
                        } while (lVar16 != 0);
                        puVar14 = local_2c0 + (ulong)uVar23 * 2;
                        if ((short)puVar11[1] <= (short)*puVar1) {
                          puVar14 = puVar11 + 1;
                        }
                        if (sVar24 < (short)*puVar14) goto LAB_0102b27c;
                      }
LAB_0102b104:
                      uVar21 = uVar21 + 1;
                    } while (uVar21 != uVar31);
                    uVar18 = uVar18 + 1;
                    uVar23 = uVar19;
                  } while (uVar18 != (uVar5 & 0xffff));
                }
              }
              bVar6 = false;
            }
            uVar27 = uVar27 + 0x38;
          } while (uVar27 < uVar17);
        }
        *(undefined2 *)((long)puVar28 + 0x2c) = 1;
        *(ulong *)puVar28[7] = uVar22;
        *(undefined2 *)((long)puVar28 + 0x12) = 0;
        *(undefined1 *)((long)puVar28 + 0x11) = 0;
        *(undefined4 *)(puVar28 + 5) = 0x2000;
        puVar28[3] = 0;
        puVar28[4] = 0;
        if ((iVar7 == 0) && ((short)local_2c0[0] != 0)) {
          uVar27 = 1;
          psVar30 = (short *)&local_2b0;
          do {
            *(short *)((long)puVar28 + 0x14) = *psVar30 + 1;
            *(short *)((long)puVar28 + 0x16) = psVar30[1];
            *puVar28 = *(undefined8 *)(psVar30 + -4);
            iVar7 = FUN_0102b4ec(param_1,puVar28);
            if (iVar7 != 0) break;
            psVar30 = psVar30 + 8;
            bVar6 = uVar27 < (local_2c0[0] & 0xffff);
            uVar27 = uVar27 + 1;
          } while (bVar6);
        }
      }
      uVar22 = uVar22 + 0x38;
    } while ((uVar22 < uVar20) && (iVar7 == 0));
  }
  else {
    iVar7 = 0;
  }
  return iVar7;
}

