// rea decompile_all
// name: FUN_0102bcd0
// address: 0x102bcd0
// body: available
// range: 0x102bcd0-0x102c5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0102bcd0(undefined8 *param_1,long param_2,long param_3,uint param_4)

{
  short *psVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  bool bVar13;
  int iVar14;
  long *plVar15;
  short sVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  uint *puVar21;
  ulong uVar22;
  short sVar23;
  long lVar24;
  ushort *puVar25;
  ushort uVar26;
  uint uVar27;
  uint uVar28;
  long lVar29;
  ulong uVar30;
  ulong *puVar31;
  long *plVar32;
  short sVar33;
  short sVar34;
  long *local_120;
  uint local_f8;
  uint local_f4;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined1 local_d0;
  undefined2 local_cf;
  uint local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  int iStack_c0;
  
  lVar24 = **(long **)*param_1;
  if (*(char *)(lVar24 + 0x51) != '\0') {
    return 7;
  }
  puVar31 = (ulong *)param_1[3];
  local_f4 = (uint)puVar31[5];
  if ((local_f4 >> 5 & 1) == 0) {
    uVar27 = 0x3f;
    if ((0 < *(int *)(param_3 + 0x50)) && (uVar27 = 0xbf, (*(byte *)(param_2 + 0x3c) & 8) != 0)) {
      uVar27 = 0x3f;
    }
  }
  else {
    uVar27 = 0x18;
  }
  uVar3 = (ushort)puVar31[3];
  puVar25 = *(ushort **)(param_3 + 8);
  uVar9 = puVar25[uVar3];
  local_e8 = param_1[1];
  if ((*(byte *)(param_3 + 0x5b) & 4) != 0) {
    uVar27 = uVar27 & 0xffffff83;
  }
  uStack_e0 = local_e8;
  if ((param_3 == 0) || ((short)uVar9 < 0)) {
    local_d8 = 0;
    local_d0 = 0;
  }
  else {
    local_d0 = *(undefined1 *)
                (*(long *)(*(long *)(param_3 + 0x18) + 8) + (ulong)(uint)(int)(short)uVar9 * 0x30 +
                0x29);
    if (*puVar25 == uVar9) {
      lVar29 = 0;
    }
    else {
      lVar29 = 0;
      do {
        if ((ulong)*(ushort *)(param_3 + 0x58) + 1 == lVar29) {
          plVar15 = (long *)0x0;
          goto LAB_0102be24;
        }
        lVar12 = lVar29 + 1;
        lVar29 = lVar29 + 1;
      } while (puVar25[lVar12] != uVar9);
    }
    local_d8 = *(undefined8 *)(*(long *)(param_3 + 0x40) + lVar29 * 8);
  }
  uStack_c8 = 0;
  local_cf = 0x202;
  local_cc = uVar27;
  local_c4 = *(undefined4 *)(param_2 + 0x40);
  iStack_c0 = (int)(short)uVar9;
  plVar15 = (long *)FUN_01029768(&local_e8);
  uVar3 = (ushort)puVar31[3];
  local_f4 = (uint)puVar31[5];
LAB_0102be24:
  local_f8 = (uint)uVar3;
  *(undefined2 *)((long)puVar31 + 0x12) = 0;
  uVar19 = *puVar31;
  sVar33 = 0;
  uVar4 = *(ushort *)((long)puVar31 + 0x2e);
  uVar5 = *(ushort *)((long)puVar31 + 0x2c);
  uVar26 = **(ushort **)(param_3 + 0x10);
  sVar6 = *(short *)((long)puVar31 + 0x16);
  uVar30 = (ulong)uVar26;
  if (10 < (short)uVar26) {
    sVar33 = 0x28;
    if (uVar26 < 0x100) {
      uVar22 = uVar30;
      uVar20 = uVar30;
      if (0xf < uVar30) goto LAB_0102be9c;
    }
    else {
      uVar22 = uVar30;
      do {
        uVar20 = uVar22 >> 4;
        sVar33 = sVar33 + 0x28;
        bVar13 = 0xfff < uVar22;
        uVar22 = uVar20;
      } while (bVar13);
      if (0xf < uVar20) {
LAB_0102be9c:
        do {
          uVar20 = uVar22 >> 1;
          sVar33 = sVar33 + 10;
          bVar13 = 0x1f < uVar22;
          uVar22 = uVar20;
        } while (bVar13);
      }
    }
    sVar33 = sVar33 + (&DAT_002cf740)[uVar20 & 7] + -0x2b;
  }
  if (plVar15 == (long *)0x0) {
LAB_0102c4a8:
    iVar14 = 0;
LAB_0102c4ac:
    *puVar31 = uVar19;
    *(ushort *)(puVar31 + 3) = uVar3;
    *(ushort *)((long)puVar31 + 0x2e) = uVar4;
    *(uint *)(puVar31 + 5) = local_f4;
    *(short *)((long)puVar31 + 0x16) = sVar6;
    *(ushort *)((long)puVar31 + 0x2c) = uVar5;
    if (local_f8 == uVar4) {
      uVar27 = local_f8 + 1;
      if ((((uVar27 < *(ushort *)(param_3 + 0x56)) && ((*(byte *)(param_3 + 0x5b) >> 6 & 1) == 0))
          && (0x29 < *(short *)(*(long *)(param_3 + 0x10) + (ulong)uVar27 * 2))) &&
         (iVar14 = FUN_0102b3c8(lVar24,puVar31,uVar5 + 1), iVar14 == 0)) {
        uVar9 = *(ushort *)((long)puVar31 + 0x2c);
        *(short *)(puVar31 + 3) = (short)puVar31[3] + 1;
        *(short *)((long)puVar31 + 0x2e) = *(short *)((long)puVar31 + 0x2e) + 1;
        *(ushort *)((long)puVar31 + 0x2c) = uVar9 + 1;
        *(undefined8 *)(puVar31[7] + (ulong)uVar9 * 8) = 0;
        *(uint *)(puVar31 + 5) = (uint)puVar31[5] | 0x8000;
        iVar10 = (uint)*(ushort *)(*(long *)(param_3 + 0x10) + (ulong)local_f8 * 2) -
                 (uint)*(ushort *)(*(long *)(param_3 + 0x10) + (ulong)uVar27 * 2);
        *(short *)((long)puVar31 + 0x16) = *(short *)((long)puVar31 + 0x16) - (short)iVar10;
        FUN_0102bcd0(param_1,param_2,param_3,param_4 + iVar10 + 5);
        *(short *)((long)puVar31 + 0x16) = sVar6;
        *(ushort *)(puVar31 + 3) = uVar3;
        *(ushort *)((long)puVar31 + 0x2e) = uVar3;
        *(uint *)(puVar31 + 5) = local_f4;
      }
    }
    return iVar14;
  }
  iVar10 = (int)sVar33;
  plVar32 = (long *)0x0;
  local_120 = (long *)0x0;
LAB_0102bf0c:
  uVar26 = *(ushort *)((long)plVar15 + 0x1a);
  if (((uVar26 == 0x80) &&
      (((short)uVar9 < 0 ||
       (*(char *)(*(long *)(*(long *)(param_2 + 0x20) + 8) + (ulong)uVar9 * 0x30 + 0x28) != '\0'))))
     || (((puVar31[1] & plVar15[5]) != 0 ||
         (((*(ushort *)((long)plVar15 + 0x1c) >> 8 & 1) != 0 && (uVar26 == 0x10)))))) {
    iVar14 = 0;
  }
  else {
    *(uint *)(puVar31 + 5) = local_f4;
    *(ushort *)(puVar31 + 3) = uVar3;
    *(ushort *)((long)puVar31 + 0x2c) = uVar5;
    iVar14 = FUN_0102b3c8(lVar24,puVar31,uVar5 + 1);
    if (iVar14 != 0) goto LAB_0102c4a8;
    uVar7 = *(ushort *)((long)puVar31 + 0x2c);
    uVar8 = uVar7 + 1;
    *(ushort *)((long)puVar31 + 0x2c) = uVar8;
    *(long **)(puVar31[7] + (ulong)uVar7 * 8) = plVar15;
    *puVar31 = (plVar15[5] | uVar19) & (puVar31[1] ^ 0xffffffffffffffff);
    if ((uVar26 & 1) == 0) {
      if ((uVar26 >> 1 & 1) != 0) {
        uVar27 = (uint)puVar31[5];
        uVar17 = uVar27 | 1;
        *(uint *)(puVar31 + 5) = uVar17;
        if (-1 < (short)uVar9) {
          if (((param_4 & 0xffff) != 0) ||
             (*(ushort *)(param_3 + 0x56) - 1 != (uint)(ushort)puVar31[3])) {
            uVar18 = 0;
            uVar27 = uVar27 >> 1 & 1;
            goto joined_r0x0102c050;
          }
          if ((*(byte *)(param_3 + 0x5b) >> 3 & 1) == 0) {
            uVar17 = uVar27 | 0x10001;
            goto LAB_0102c170;
          }
        }
        uVar17 = uVar27 | 0x1001;
LAB_0102c170:
        *(uint *)(puVar31 + 5) = uVar17;
        uVar27 = uVar17 >> 1 & 1;
joined_r0x0102c050:
        uVar18 = 0;
        goto joined_r0x0102c050;
      }
      if ((uVar26 >> 7 & 1) != 0) {
        uVar17 = (uint)puVar31[5] | 8;
        goto LAB_0102c170;
      }
      uVar27 = (uint)puVar31[5];
      if ((uVar26 & 0x24) != 0) {
        uVar17 = uVar27 | 0x22;
        *(uint *)(puVar31 + 5) = uVar17;
        local_120 = plVar15;
        if ((*(ushort *)((long)plVar15 + 0x1c) >> 8 & 1) != 0) {
          iVar14 = FUN_0102b3c8(lVar24,puVar31,uVar8 + 1);
          if (iVar14 == 0) {
            uVar8 = *(ushort *)((long)puVar31 + 0x2c);
            plVar32 = plVar15 + 7;
            *(ushort *)((long)puVar31 + 0x2c) = uVar8 + 1;
            *(long **)(puVar31[7] + (ulong)uVar8 * 8) = plVar32;
            uVar22 = puVar31[5];
            uVar17 = (uint)uVar22 | 0x10;
            *(uint *)(puVar31 + 5) = uVar17;
            uVar27 = (uint)uVar22 & 2;
            goto joined_r0x0102c050;
          }
          goto LAB_0102c4a8;
        }
        plVar32 = (long *)0x0;
        uVar27 = uVar17 >> 1 & 1;
        goto joined_r0x0102c050;
      }
      uVar17 = uVar27 | 0x12;
      *(uint *)(puVar31 + 5) = uVar17;
      plVar32 = plVar15;
      if ((uVar27 >> 5 & 1) != 0) {
        uVar18 = 0;
        local_120 = *(long **)(puVar31[7] + (ulong)uVar8 * 8 + -0x10);
        uVar27 = uVar17 >> 1 & 1;
        goto joined_r0x0102c050;
      }
      uVar26 = *(ushort *)((long)puVar31 + 0x16);
      uVar27 = (uint)uVar26;
      uVar18 = 0;
      local_120 = (long *)0x0;
LAB_0102c0c8:
      if ((short)plVar32[3] < 1) {
        uVar27 = (int)(short)plVar32[3] + uVar27;
      }
      else {
        uVar27 = uVar27 - 0x14;
      }
LAB_0102c0fc:
      uVar28 = uVar27;
      if ((((local_120 != (long *)0x0) && (plVar32 != (long *)0x0)) && (0 < (short)local_120[3])) &&
         (uVar28 = uVar27 - 0x14, (short)plVar32[3] < 1)) {
        uVar28 = uVar27;
      }
      if ((short)uVar28 < 0xb) {
        uVar28 = 10;
      }
      uVar27 = (-(uint)(local_120 != (long *)0x0) - (uint)(plVar32 != (long *)0x0)) +
               (int)(short)uVar26;
      uVar2 = uVar28 & 0xffff;
      if ((int)uVar27 <= (int)(uVar28 & 0xffff)) {
        uVar2 = uVar27;
      }
      sVar34 = (short)uVar2;
    }
    else {
      uVar27 = (uint)puVar31[5];
      lVar29 = *plVar15;
      uVar17 = uVar27 | 4;
      *(uint *)(puVar31 + 5) = uVar17;
      if ((*(byte *)(lVar29 + 5) >> 3 & 1) == 0) {
        puVar21 = *(uint **)(lVar29 + 0x20);
        uVar18 = 0;
        if (puVar21 != (uint *)0x0) {
          uVar28 = *puVar21;
          uVar22 = (ulong)(int)uVar28;
          uVar18 = 0;
          if (uVar28 != 0) {
            if (uVar28 < 8) {
              if (uVar28 < 2) {
                uVar27 = uVar27 & 2;
                goto joined_r0x0102c050;
              }
              iVar14 = 0x28;
              uVar20 = uVar22;
              do {
                uVar22 = uVar20 << 1;
                iVar14 = iVar14 + -10;
                bVar13 = uVar20 < 4;
                uVar20 = uVar22;
              } while (bVar13);
            }
            else {
              iVar14 = 0x28;
              if (0xff < uVar28) {
                uVar20 = uVar22;
                do {
                  uVar22 = uVar20 >> 4;
                  iVar14 = iVar14 + 0x28;
                  bVar13 = 0xfff < uVar20;
                  uVar20 = uVar22;
                } while (bVar13);
              }
              uVar20 = uVar22;
              if (0xf < uVar22) {
                do {
                  uVar22 = uVar20 >> 1;
                  iVar14 = iVar14 + 10;
                  bVar13 = 0x1f < uVar20;
                  uVar20 = uVar22;
                } while (bVar13);
              }
            }
            uVar18 = (iVar14 + (uint)(ushort)(&DAT_002cf740)[uVar22 & 7]) - 10 & 0xffff;
          }
        }
      }
      else {
        uVar18 = 0x2e;
      }
      uVar27 = uVar27 & 2;
joined_r0x0102c050:
      if (uVar27 != 0) {
        uVar26 = *(ushort *)((long)puVar31 + 0x16);
        uVar27 = (uint)uVar26;
        if (local_120 != (long *)0x0) {
          if ((short)local_120[3] < 1) {
            uVar27 = (int)(short)local_120[3] + uVar27;
          }
          else {
            uVar27 = uVar27 - 0x14;
          }
        }
        if (plVar32 != (long *)0x0) {
          goto LAB_0102c0c8;
        }
        goto LAB_0102c0fc;
      }
      uVar8 = (short)puVar31[3] + 1;
      *(ushort *)(puVar31 + 3) = uVar8;
      if (((short)plVar15[3] < 1) && (-1 < (short)uVar9)) {
        sVar34 = ((short)plVar15[3] - (short)uVar18) + *(short *)((long)puVar31 + 0x16);
      }
      else {
        psVar1 = (short *)(*(long *)(param_3 + 0x10) + (ulong)uVar8 * 2);
        sVar34 = (*psVar1 - psVar1[-1]) + *(short *)((long)puVar31 + 0x16);
        if ((uVar26 & 0x80) != 0) {
          sVar34 = sVar34 + 10;
        }
      }
    }
    sVar16 = 0;
    iVar14 = (int)*(short *)(*(long *)(param_2 + 0x20) + 0x44);
    if (iVar14 != 0) {
      sVar16 = (short)((*(short *)(param_3 + 0x54) * 0xf) / iVar14);
    }
    sVar23 = sVar16 + sVar34 + 1;
    iVar14 = (int)sVar23;
    if (sVar33 < iVar14) {
      if (iVar14 <= iVar10 + 0x31) {
        if (iVar10 + 0x1f < iVar14) {
          sVar23 = sVar16 + sVar34 + 2;
        }
        else {
          sVar23 = (ushort)(byte)(&DAT_002d141c)[(long)iVar14 - (long)sVar33] + sVar23;
        }
      }
    }
    else {
      sVar23 = sVar33;
      if ((iVar10 <= iVar14 + 0x31) && (sVar23 = sVar33 + 1, iVar10 <= iVar14 + 0x1f)) {
        sVar23 = sVar33 + (ushort)(byte)(&DAT_002d141c)[(long)sVar33 - (long)iVar14];
      }
    }
    sVar16 = sVar23;
    if ((uVar17 & 0x140) == 0) {
      sVar16 = sVar34 + 0x10;
      iVar14 = (int)sVar23;
      iVar11 = (int)sVar16;
      if (iVar14 < iVar11) {
        if (iVar11 <= iVar14 + 0x31) {
          if (iVar14 + 0x1f < iVar11) {
            sVar16 = sVar34 + 0x11;
          }
          else {
            sVar16 = sVar16 + (ushort)(byte)(&DAT_002d141c)[(long)iVar11 - (long)sVar23];
          }
        }
      }
      else {
        sVar16 = sVar23;
        if (iVar14 <= iVar11 + 0x31) {
          if (iVar11 + 0x1f < iVar14) {
            sVar16 = sVar23 + 1;
          }
          else {
            sVar16 = sVar23 + (ushort)(byte)(&DAT_002d141c)[(long)sVar23 - (long)iVar11];
          }
        }
      }
    }
    sVar23 = (short)(uVar18 + param_4);
    *(short *)((long)puVar31 + 0x14) = sVar16 + sVar23;
    *(short *)((long)puVar31 + 0x16) = sVar23 + sVar34;
    FUN_0102bb58(param_1[1],puVar31,uVar30);
    iVar14 = FUN_0102b4ec(param_1,puVar31);
    if (((uint)puVar31[5] & 2) != 0) {
      sVar34 = sVar6;
    }
    *(short *)((long)puVar31 + 0x16) = sVar34;
    if ((((uint)puVar31[5] >> 4 & 1) == 0) && ((ushort)puVar31[3] < *(ushort *)(param_3 + 0x58))) {
      FUN_0102bcd0(param_1,param_2,param_3,uVar18 + param_4);
    }
    *(short *)((long)puVar31 + 0x16) = sVar6;
  }
  plVar15 = (long *)FUN_01029768(&local_e8);
  if ((iVar14 != 0) || (plVar15 == (long *)0x0)) goto LAB_0102c4ac;
  goto LAB_0102bf0c;
}

