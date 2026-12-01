// rea decompile_all
// name: FUN_0102508c
// address: 0x102508c
// body: available
// range: 0x102508c-0x1027877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0102508c(long *param_1,ulong param_2,ulong param_3)

{
  long *plVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined1 uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  byte bVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  long lVar25;
  uint *puVar26;
  long *plVar27;
  long lVar28;
  char *pcVar29;
  undefined4 uVar30;
  int iVar31;
  long lVar32;
  ulong uVar33;
  undefined1 *puVar34;
  long lVar35;
  undefined8 *puVar36;
  int *piVar37;
  uint uVar38;
  ulong uVar39;
  ulong uVar40;
  uint *puVar41;
  long *plVar42;
  undefined1 uVar43;
  long lVar44;
  ushort uVar45;
  long lVar46;
  long lVar47;
  ushort *puVar48;
  long lVar49;
  ulong uVar50;
  long lVar51;
  long *plVar52;
  long *plVar53;
  byte *pbVar54;
  uint uVar55;
  long *plVar56;
  undefined8 uVar57;
  ulong uVar58;
  undefined8 uVar59;
  long lVar60;
  int iVar61;
  undefined8 *puVar62;
  long *plVar63;
  byte *pbVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  uint local_184;
  long *local_180;
  long local_160;
  ulong local_110;
  long *local_f8;
  long *plStack_f0;
  undefined8 local_e8;
  undefined1 local_e0;
  undefined2 local_df;
  undefined8 local_dc;
  int local_d4;
  undefined4 uStack_d0;
  
  iVar17 = (int)param_2;
  plVar4 = (long *)*param_1;
  lVar35 = param_1[1];
  lVar46 = (long)iVar17;
  plVar53 = (long *)plVar4[2];
  uVar50 = (ulong)*(byte *)((long)param_1 + (long)iVar17 * 0x58 + 0x36c);
  lVar49 = param_1[(long)iVar17 * 0xb + 0x71];
  lVar44 = lVar35 + uVar50 * 0x70;
  lVar32 = *plVar4;
  iVar31 = *(int *)(lVar44 + 0x48);
  if (0 < (int)*(uint *)((long)param_1 + 0x54)) {
    uVar39 = 0;
    do {
      if (*(int *)((long)param_1 + uVar39 * 4 + 0x58) == iVar31) {
        uVar39 = 1L << (uVar39 & 0x3f);
        goto LAB_01025130;
      }
      uVar39 = uVar39 + 1;
    } while (*(uint *)((long)param_1 + 0x54) != uVar39);
  }
  uVar39 = 0;
LAB_01025130:
  uVar40 = param_1[5];
  param_1[lVar46 * 0xb + 0x72] = param_3 & (uVar39 ^ 0xffffffffffffffff);
  if ((*(byte *)(lVar49 + 0x28) >> 6 & 1) == 0) {
    bVar12 = false;
  }
  else {
    bVar12 = (*(ushort *)((long)param_1 + 0x32) & 0x20) == 0;
  }
  puVar62 = (undefined8 *)plVar53[6];
  uVar23 = *(uint *)(puVar62 + 0xf);
  *(uint *)(puVar62 + 0xf) = uVar23 + 1;
  if ((uVar23 & uVar23 - 1) == 0) {
    uVar57 = *puVar62;
    uVar59 = puVar62[0x10];
    lVar25 = FUN_00fc76fc(uVar57,uVar59,
                          -(ulong)((uVar23 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                          (ulong)(uVar23 << 1 | 1) << 2);
    if (lVar25 == 0) {
      FUN_00faf0e0(uVar57,uVar59);
    }
    puVar62[0x10] = lVar25;
  }
  else {
    lVar25 = puVar62[0x10];
  }
  if (lVar25 != 0) {
    *(undefined4 *)(lVar25 + (long)(int)uVar23 * 4) = 0xffffffff;
  }
  uVar23 = ~uVar23;
  *(uint *)(param_1 + lVar46 * 0xb + 0x6a) = uVar23;
  *(uint *)((long)param_1 + lVar46 * 0x58 + 0x34c) = uVar23;
  puVar62 = (undefined8 *)plVar53[6];
  uVar11 = *(uint *)(puVar62 + 0xf);
  *(uint *)(puVar62 + 0xf) = uVar11 + 1;
  if ((uVar11 & uVar11 - 1) == 0) {
    uVar57 = *puVar62;
    uVar59 = puVar62[0x10];
    lVar25 = FUN_00fc76fc(uVar57,uVar59,
                          -(ulong)((uVar11 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                          (ulong)(uVar11 << 1 | 1) << 2);
    if (lVar25 == 0) {
      FUN_00faf0e0(uVar57,uVar59);
    }
    puVar62[0x10] = lVar25;
  }
  else {
    lVar25 = puVar62[0x10];
  }
  pcVar29 = (char *)((long)param_1 + (long)iVar17 * 0x58 + 0x36c);
  if (lVar25 != 0) {
    *(undefined4 *)(lVar25 + (long)(int)uVar11 * 4) = 0xffffffff;
  }
  uVar11 = ~uVar11;
  plVar1 = param_1 + (long)iVar17 * 0xb + 0x68;
  cVar15 = *pcVar29;
  *(uint *)(param_1 + lVar46 * 0xb + 0x6b) = uVar11;
  if ((cVar15 != '\0') && ((*(byte *)(lVar35 + uVar50 * 0x70 + 0x44) >> 3 & 1) != 0)) {
    iVar24 = *(int *)((long)plVar4 + 0x54) + 1;
    *(int *)((long)plVar4 + 0x54) = iVar24;
    *(int *)plVar1 = iVar24;
    FUN_00ff4408(plVar53,0x19,0,iVar24,0);
  }
  bVar6 = *(byte *)(lVar35 + uVar50 * 0x70 + 0x45);
  puVar2 = (ulong *)(param_1 + lVar46 * 0xb + 0x72);
  if ((bVar6 >> 2 & 1) != 0) {
    lVar35 = lVar35 + uVar50 * 0x70;
    uVar21 = *(undefined4 *)(lVar35 + 0x3c);
    FUN_00ff4408(plVar53,0x14,uVar21,0,*(undefined4 *)(lVar35 + 0x38));
    uVar21 = FUN_00ff4408(plVar53,0x16,uVar21,uVar23,0);
    uVar43 = 0x10;
    plVar56 = param_1 + lVar46 * 0xb;
    *(undefined4 *)((long)plVar56 + 0x374) = uVar21;
LAB_01027150:
    *(undefined1 *)((long)plVar56 + 0x36d) = uVar43;
    goto LAB_01027154;
  }
  puVar3 = (undefined4 *)((long)param_1 + lVar46 * 0x58 + 0x34c);
  uVar40 = uVar40 >> (param_2 & 0x3f);
  uVar18 = *(uint *)(lVar49 + 0x28);
  uVar39 = uVar40 & 1;
  plVar56 = param_1 + lVar46 * 0xb + 0x6a;
  if ((uVar18 >> 10 & 1) != 0) {
    uVar9 = *(ushort *)(lVar49 + 0x2c);
    iVar17 = uVar9 + 2;
    *(int *)(plVar4 + 0xe) = (int)plVar4[0xe] + 1;
    uVar23 = (uint)uVar9;
    if (*(int *)((long)plVar4 + 0x44) < iVar17) {
      iVar24 = *(int *)((long)plVar4 + 0x54) + 1;
      *(int *)((long)plVar4 + 0x54) = *(int *)((long)plVar4 + 0x54) + iVar17;
      uVar21 = *puVar3;
    }
    else {
      iVar24 = (int)plVar4[9];
      *(int *)((long)plVar4 + 0x44) = *(int *)((long)plVar4 + 0x44) - iVar17;
      *(int *)(plVar4 + 9) = iVar24 + iVar17;
      uVar21 = *puVar3;
    }
    if (uVar9 != 0) {
      uVar50 = 0;
      do {
        plVar27 = *(long **)(*(long *)(lVar49 + 0x38) + uVar50 * 8);
        if (plVar27 != (long *)0x0) {
          uVar40 = (iVar24 + 2) + uVar50;
          if ((*(ushort *)((long)plVar27 + 0x1a) & 1) == 0) {
            pcVar29 = *(char **)(*plVar27 + 0x18);
            if ((pcVar29 == (char *)0x0) || (*pcVar29 != -0x61)) {
              iVar16 = FUN_0100b65c(plVar4,pcVar29,uVar40 & 0xffffffff);
              if (((int)uVar40 == iVar16) || (lVar35 = plVar4[2], lVar35 == 0)) goto LAB_010254a4;
              uVar57 = 0x22;
            }
            else {
              lVar35 = plVar4[2];
              iVar16 = *(int *)(pcVar29 + 0x2c);
              uVar57 = 0x21;
            }
            FUN_00ff4408(lVar35,uVar57,iVar16,uVar40 & 0xffffffff,0);
          }
          else {
            FUN_0102cfb4(plVar4,plVar27,plVar1,uVar50 & 0xffffffff,uVar39,uVar40 & 0xffffffff);
            uVar21 = (undefined4)*plVar56;
          }
        }
LAB_010254a4:
        uVar50 = uVar50 + 1;
      } while (uVar9 != uVar50);
    }
    FUN_00ff4408(plVar53,0x19,*(undefined4 *)(lVar49 + 0x18),iVar24,0);
    FUN_00ff4408(plVar53,0x19,uVar23,iVar24 + 1,0);
    uVar57 = *(undefined8 *)(lVar49 + 0x20);
    uVar30 = 0xfffffffe;
    if (*(char *)(lVar49 + 0x1c) != '\0') {
      uVar30 = 0xfffffff5;
    }
    uVar21 = FUN_00ff4408(0xfffffff5,plVar53,0xe,iVar31,uVar21,iVar24);
    FUN_00fbcdd4(plVar53,uVar21,uVar57,uVar30);
    *(undefined1 *)(lVar49 + 0x1c) = 0;
    if (uVar23 != 0) {
      uVar23 = uVar23 - 1;
      uVar50 = 0;
      if (0xe < uVar23) {
        uVar23 = 0xf;
      }
      do {
        if (((*(ushort *)(lVar49 + 0x1e) >> (ulong)((uint)uVar50 & 0x1f) & 1) != 0) &&
           (plVar56 = *(long **)(*(long *)(lVar49 + 0x38) + uVar50 * 8), plVar56 != (long *)0x0)) {
          puVar48 = (ushort *)((long)plVar56 + 0x1c);
          uVar9 = *puVar48;
          if ((uVar9 >> 2 & 1) == 0) {
            iVar16 = 0;
            lVar35 = *plVar1;
            do {
              if ((((int)lVar35 != 0) && ((*(byte *)(*plVar56 + 4) & 1) == 0)) ||
                 ((plVar56[6] & *puVar2) != 0)) break;
              uVar45 = 4;
              if ((uVar9 & 0x400) != 0 && iVar16 != 0) {
                uVar45 = 0x200;
              }
              *puVar48 = uVar45 | uVar9;
              uVar18 = *(uint *)(plVar56 + 1);
              if ((int)uVar18 < 0) break;
              lVar44 = *(long *)(plVar56[4] + 0x20);
              lVar25 = lVar44 + (ulong)uVar18 * 0x38;
              cVar15 = *(char *)(lVar25 + 0x1e) + -1;
              *(char *)(lVar25 + 0x1e) = cVar15;
              if (cVar15 != '\0') break;
              plVar56 = (long *)(lVar44 + (ulong)uVar18 * 0x38);
              iVar16 = iVar16 + -1;
              puVar48 = (ushort *)((long)plVar56 + 0x1c);
              uVar9 = *puVar48;
            } while ((uVar9 >> 2 & 1) == 0);
          }
        }
        uVar50 = uVar50 + 1;
      } while (uVar50 != uVar23 + 1);
    }
    lVar35 = 0;
    *(undefined1 *)((long)param_1 + lVar46 * 0x58 + 0x36d) = 0x97;
    *(int *)(param_1 + lVar46 * 0xb + 0x6e) = iVar31;
    *(undefined4 *)((long)param_1 + lVar46 * 0x58 + 0x374) = *(undefined4 *)((long)plVar53 + 0x3c);
    do {
      iVar16 = *(int *)((long)plVar4 + lVar35 + 0x94);
      if (iVar24 <= iVar16 && iVar16 < iVar24 + iVar17) {
        if (*(char *)((long)plVar4 + lVar35 + 0x8e) != '\0') {
          bVar6 = *(byte *)((long)plVar4 + 0x1f);
          if (bVar6 < 8) {
            *(byte *)((long)plVar4 + 0x1f) = bVar6 + 1;
            *(int *)((long)plVar4 + (ulong)bVar6 * 4 + 0x24) = iVar16;
          }
          *(undefined1 *)((long)plVar4 + lVar35 + 0x8e) = 0;
        }
        *(undefined4 *)((long)plVar4 + lVar35 + 0x94) = 0;
      }
      lVar35 = lVar35 + 0x14;
    } while ((int)lVar35 != 200);
    if (*(int *)((long)plVar4 + 0x44) < iVar17) {
      *(int *)((long)plVar4 + 0x44) = iVar17;
      *(int *)(plVar4 + 9) = iVar24;
    }
    lVar35 = 0;
    *(int *)(plVar4 + 0xe) = (int)plVar4[0xe] + -1;
    do {
      iVar17 = *(int *)((long)plVar4 + lVar35 + 0x94);
      if ((iVar17 != 0) && ((int)plVar4[0xe] < *(int *)((long)plVar4 + lVar35 + 0x90))) {
        if (*(char *)((long)plVar4 + lVar35 + 0x8e) != '\0') {
          bVar6 = *(byte *)((long)plVar4 + 0x1f);
          if (bVar6 < 8) {
            *(byte *)((long)plVar4 + 0x1f) = bVar6 + 1;
            *(int *)((long)plVar4 + (ulong)bVar6 * 4 + 0x24) = iVar17;
          }
          *(undefined1 *)((long)plVar4 + lVar35 + 0x8e) = 0;
        }
        *(undefined4 *)((long)plVar4 + lVar35 + 0x94) = 0;
      }
      lVar35 = lVar35 + 0x14;
    } while ((int)lVar35 != 200);
    goto LAB_01027154;
  }
  if (((uVar18 >> 8 & 1) != 0) && ((uVar18 & 5) != 0)) {
    iVar24 = *(int *)((long)plVar4 + 0x54);
    iVar17 = iVar24 + 1;
    uVar57 = **(undefined8 **)(lVar49 + 0x38);
    *(int *)((long)plVar4 + 0x54) = iVar17;
    iVar16 = FUN_0102cfb4(plVar4,uVar57,plVar1,0,uVar39,iVar17);
    if ((iVar24 != -1) && (iVar16 != iVar17)) {
      bVar6 = *(byte *)((long)plVar4 + 0x1f);
      if (bVar6 < 8) {
        if (*(int *)((long)plVar4 + 0x94) == iVar17) {
          plVar27 = plVar4 + 0x11;
        }
        else if ((int)plVar4[0x15] == iVar17) {
          plVar27 = (long *)((long)plVar4 + 0x9c);
        }
        else if (*(int *)((long)plVar4 + 0xbc) == iVar17) {
          plVar27 = plVar4 + 0x16;
        }
        else if ((int)plVar4[0x1a] == iVar17) {
          plVar27 = (long *)((long)plVar4 + 0xc4);
        }
        else if (*(int *)((long)plVar4 + 0xe4) == iVar17) {
          plVar27 = plVar4 + 0x1b;
        }
        else if ((int)plVar4[0x1f] == iVar17) {
          plVar27 = (long *)((long)plVar4 + 0xec);
        }
        else if (*(int *)((long)plVar4 + 0x10c) == iVar17) {
          plVar27 = plVar4 + 0x20;
        }
        else if ((int)plVar4[0x24] == iVar17) {
          plVar27 = (long *)((long)plVar4 + 0x114);
        }
        else if (*(int *)((long)plVar4 + 0x134) == iVar17) {
          plVar27 = plVar4 + 0x25;
        }
        else {
          if ((int)plVar4[0x29] != iVar17) {
            *(byte *)((long)plVar4 + 0x1f) = bVar6 + 1;
            *(int *)((long)plVar4 + (ulong)bVar6 * 4 + 0x24) = iVar17;
            goto LAB_010270a4;
          }
          plVar27 = (long *)((long)plVar4 + 0x13c);
        }
        *(undefined1 *)((long)plVar27 + 6) = 1;
      }
    }
LAB_010270a4:
    lVar35 = *plVar56;
    FUN_00ff4408(plVar53,0x26,iVar16,(int)lVar35,0);
    FUN_00ff4408(plVar53,0x46,iVar31,(int)lVar35,iVar16);
    lVar35 = 0;
    do {
      if (*(int *)((long)plVar4 + lVar35 + 0x94) == iVar16) {
        if (*(char *)((long)plVar4 + lVar35 + 0x8e) != '\0') {
          bVar6 = *(byte *)((long)plVar4 + 0x1f);
          if (bVar6 < 8) {
            *(byte *)((long)plVar4 + 0x1f) = bVar6 + 1;
            *(int *)((long)plVar4 + (ulong)bVar6 * 4 + 0x24) = iVar16;
          }
          *(undefined1 *)((long)plVar4 + lVar35 + 0x8e) = 0;
        }
        *(undefined4 *)((long)plVar4 + lVar35 + 0x94) = 0;
      }
      lVar35 = lVar35 + 0x14;
    } while ((int)lVar35 != 200);
    FUN_0100ff9c(plVar4,iVar31,0xffffffff,iVar16);
LAB_01027144:
    uVar43 = 0x9c;
    plVar56 = param_1 + lVar46 * 0xb;
    goto LAB_01027150;
  }
  uVar22 = (uint)uVar39;
  if (((uVar18 ^ 0xffffffff) & 0x102) == 0) {
    bVar12 = (uVar18 >> 5 & 1) != 0;
    if (bVar12) {
      plVar56 = (long *)**(long **)(lVar49 + 0x38);
    }
    else {
      plVar56 = (long *)0x0;
    }
    if ((uVar18 >> 4 & 1) == 0) {
      plVar27 = (long *)0x0;
    }
    else {
      plVar27 = *(long **)(*(long *)(lVar49 + 0x38) + (ulong)bVar12 * 8);
    }
    plVar52 = plVar27;
    if (uVar22 != 0) {
      plVar52 = plVar56;
      plVar56 = plVar27;
    }
    if (plVar56 == (long *)0x0) {
      uVar21 = 0x6c;
      if (uVar22 != 0) {
        uVar21 = 0x69;
      }
      FUN_00ff4408(plVar53,uVar21,iVar31,uVar23,0);
    }
    else {
      pbVar54 = (byte *)*plVar56;
      iVar17 = FUN_0100d258(plVar4,*(undefined8 *)(pbVar54 + 0x18),&local_f8);
      FUN_00ff4408(plVar53,*(undefined1 *)((long)&DAT_002da6a0 + (ulong)*pbVar54),iVar31,uVar23,
                   iVar17);
      lVar35 = 0;
      plVar27 = plVar4 + 0x11;
      do {
        if (*(int *)((long)plVar4 + lVar35 + 0x94) == iVar17) {
          if (*(char *)((long)plVar4 + lVar35 + 0x8e) != '\0') {
            bVar6 = *(byte *)((long)plVar4 + 0x1f);
            if (bVar6 < 8) {
              *(byte *)((long)plVar4 + 0x1f) = bVar6 + 1;
              *(int *)((long)plVar4 + (ulong)bVar6 * 4 + 0x24) = iVar17;
            }
            *(undefined1 *)((long)plVar4 + lVar35 + 0x8e) = 0;
          }
          *(undefined4 *)((long)plVar4 + lVar35 + 0x94) = 0;
        }
        lVar35 = lVar35 + 0x14;
      } while ((int)lVar35 != 200);
      if ((int)local_f8 != 0) {
        bVar6 = *(byte *)((long)plVar4 + 0x1f);
        if (bVar6 < 8) {
          if (*(int *)((long)plVar4 + 0x94) != (int)local_f8) {
            if ((int)plVar4[0x15] == (int)local_f8) {
              plVar27 = (long *)((long)plVar4 + 0x9c);
            }
            else if (*(int *)((long)plVar4 + 0xbc) == (int)local_f8) {
              plVar27 = plVar4 + 0x16;
            }
            else if ((int)plVar4[0x1a] == (int)local_f8) {
              plVar27 = (long *)((long)plVar4 + 0xc4);
            }
            else if (*(int *)((long)plVar4 + 0xe4) == (int)local_f8) {
              plVar27 = plVar4 + 0x1b;
            }
            else if ((int)plVar4[0x1f] == (int)local_f8) {
              plVar27 = (long *)((long)plVar4 + 0xec);
            }
            else if (*(int *)((long)plVar4 + 0x10c) == (int)local_f8) {
              plVar27 = plVar4 + 0x20;
            }
            else if ((int)plVar4[0x24] == (int)local_f8) {
              plVar27 = (long *)((long)plVar4 + 0x114);
            }
            else if (*(int *)((long)plVar4 + 0x134) == (int)local_f8) {
              plVar27 = plVar4 + 0x25;
            }
            else {
              if ((int)plVar4[0x29] != (int)local_f8) {
                *(byte *)((long)plVar4 + 0x1f) = bVar6 + 1;
                *(int *)((long)plVar4 + (ulong)bVar6 * 4 + 0x24) = (int)local_f8;
                goto LAB_010275cc;
              }
              plVar27 = (long *)((long)plVar4 + 0x13c);
            }
          }
          *(undefined1 *)((long)plVar27 + 6) = 1;
        }
      }
LAB_010275cc:
      puVar48 = (ushort *)((long)plVar56 + 0x1c);
      uVar9 = *puVar48;
      if ((uVar9 >> 2 & 1) == 0) {
        iVar17 = 0;
        lVar35 = *plVar1;
        do {
          if ((((int)lVar35 != 0) && ((*(byte *)(*plVar56 + 4) & 1) == 0)) ||
             ((plVar56[6] & *puVar2) != 0)) break;
          uVar45 = 4;
          if ((uVar9 & 0x400) != 0 && iVar17 != 0) {
            uVar45 = 0x200;
          }
          *puVar48 = uVar45 | uVar9;
          uVar18 = *(uint *)(plVar56 + 1);
          if ((int)uVar18 < 0) break;
          lVar44 = *(long *)(plVar56[4] + 0x20);
          lVar49 = lVar44 + (ulong)uVar18 * 0x38;
          cVar15 = *(char *)(lVar49 + 0x1e) + -1;
          *(char *)(lVar49 + 0x1e) = cVar15;
          if (cVar15 != '\0') break;
          plVar56 = (long *)(lVar44 + (ulong)uVar18 * 0x38);
          iVar17 = iVar17 + -1;
          puVar48 = (ushort *)((long)plVar56 + 0x1c);
          uVar9 = *puVar48;
        } while ((uVar9 >> 2 & 1) == 0);
      }
    }
    if (plVar52 == (long *)0x0) {
      iVar17 = 0;
      iVar24 = 0x9c;
    }
    else {
      pbVar54 = (byte *)*plVar52;
      iVar17 = *(int *)((long)plVar4 + 0x54) + 1;
      *(int *)((long)plVar4 + 0x54) = iVar17;
      pcVar29 = *(char **)(pbVar54 + 0x18);
      if ((pcVar29 == (char *)0x0) || (*pcVar29 != -0x61)) {
        iVar24 = FUN_0100b65c(plVar4,pcVar29,iVar17);
        if ((iVar24 != iVar17) && (lVar35 = plVar4[2], lVar35 != 0)) {
          uVar57 = 0x22;
          goto LAB_010276c0;
        }
      }
      else {
        lVar35 = plVar4[2];
        iVar24 = *(int *)(pcVar29 + 0x2c);
        uVar57 = 0x21;
LAB_010276c0:
        FUN_00ff4408(lVar35,uVar57,iVar24,iVar17,0);
      }
      if ((*pbVar54 | 2) == 0x52) {
        iVar24 = 0x53;
        iVar16 = 0x51;
      }
      else {
        iVar24 = 0x50;
        iVar16 = 0x52;
      }
      if (uVar22 != 0) {
        iVar24 = iVar16;
      }
      puVar48 = (ushort *)((long)plVar52 + 0x1c);
      uVar9 = *puVar48;
      if ((uVar9 >> 2 & 1) == 0) {
        iVar16 = 0;
        lVar35 = *plVar1;
        do {
          if ((((int)lVar35 != 0) && ((*(byte *)(*plVar52 + 4) & 1) == 0)) ||
             ((plVar52[6] & *puVar2) != 0)) break;
          uVar45 = 4;
          if ((uVar9 & 0x400) != 0 && iVar16 != 0) {
            uVar45 = 0x200;
          }
          *puVar48 = uVar45 | uVar9;
          uVar18 = *(uint *)(plVar52 + 1);
          if ((int)uVar18 < 0) break;
          lVar44 = *(long *)(plVar52[4] + 0x20);
          lVar49 = lVar44 + (ulong)uVar18 * 0x38;
          cVar15 = *(char *)(lVar49 + 0x1e) + -1;
          *(char *)(lVar49 + 0x1e) = cVar15;
          if (cVar15 != '\0') break;
          plVar52 = (long *)(lVar44 + (ulong)uVar18 * 0x38);
          iVar16 = iVar16 + -1;
          puVar48 = (ushort *)((long)plVar52 + 0x1c);
          uVar9 = *puVar48;
        } while ((uVar9 >> 2 & 1) == 0);
      }
    }
    uVar21 = *(undefined4 *)((long)plVar53 + 0x3c);
    *(byte *)((long)param_1 + lVar46 * 0x58 + 0x36d) = (byte)uVar39 ^ 9;
    *(undefined4 *)((long)param_1 + lVar46 * 0x58 + 0x374) = uVar21;
    *(int *)(param_1 + lVar46 * 0xb + 0x6e) = iVar31;
    if (iVar24 != 0x9c) {
      iVar16 = *(int *)((long)plVar4 + 0x54) + 1;
      *(int *)((long)plVar4 + 0x54) = iVar16;
      FUN_00ff4408(plVar53,0x67,iVar31,iVar16,0);
      FUN_0100ff9c(plVar4,iVar31,0xffffffff,iVar16);
      FUN_00ff4408(plVar53,iVar24,iVar17,uVar23,iVar16);
      if (plVar53[1] != 0) {
        *(undefined1 *)(plVar53[1] + (long)*(int *)((long)plVar53 + 0x3c) * 0x18 + -0x15) = 0x53;
      }
    }
    goto LAB_01027154;
  }
  if ((uVar18 >> 9 & 1) == 0) {
    if ((uVar18 >> 0xd & 1) != 0) {
      iVar16 = (int)plVar4[10];
      iVar24 = *(int *)((long)plVar4 + 0x54) + 1;
      *(int *)(plVar4 + 10) = iVar16 + 1;
      *(int *)((long)plVar4 + 0x54) = iVar24;
      uVar23 = FUN_0100d69c(plVar53);
      plVar56 = (long *)**(undefined8 **)(lVar49 + 0x38);
      bVar6 = *(byte *)((long)param_1 + 0x39);
      lVar49 = *(long *)(lVar35 + uVar50 * 0x70 + 0x28);
      lVar35 = plVar56[2];
      *(undefined1 *)((long)param_1 + lVar46 * 0x58 + 0x36d) = 0x12;
      *(int *)(param_1 + lVar46 * 0xb + 0x6e) = iVar24;
      if (bVar6 < 2) {
        puVar26 = (uint *)param_1[1];
      }
      else {
        uVar18 = (uint)bVar6 - iVar17;
        puVar26 = (uint *)FUN_00fbc850(lVar32,(long)(int)(uVar18 - 1) * 0x70 + 0x78);
        if (puVar26 == (uint *)0x0) {
          return param_3;
        }
        *puVar26 = uVar18 & 0xff;
        puVar26[1] = uVar18 & 0xff;
        uVar65 = *(undefined8 *)(lVar44 + 0x20);
        uVar59 = *(undefined8 *)(lVar44 + 0x18);
        uVar57 = *(undefined8 *)(lVar44 + 0x28);
        uVar67 = *(undefined8 *)(lVar44 + 0x10);
        uVar66 = *(undefined8 *)(lVar44 + 8);
        *(undefined8 *)(puVar26 + 0xc) = *(undefined8 *)(lVar44 + 0x30);
        *(undefined8 *)(puVar26 + 10) = uVar57;
        *(undefined8 *)(puVar26 + 8) = uVar65;
        *(undefined8 *)(puVar26 + 6) = uVar59;
        *(undefined8 *)(puVar26 + 4) = uVar67;
        *(undefined8 *)(puVar26 + 2) = uVar66;
        uVar65 = *(undefined8 *)(lVar44 + 0x60);
        uVar59 = *(undefined8 *)(lVar44 + 0x58);
        uVar57 = *(undefined8 *)(lVar44 + 0x68);
        uVar69 = *(undefined8 *)(lVar44 + 0x40);
        uVar68 = *(undefined8 *)(lVar44 + 0x38);
        uVar67 = *(undefined8 *)(lVar44 + 0x50);
        uVar66 = *(undefined8 *)(lVar44 + 0x48);
        *(undefined8 *)(puVar26 + 0x1c) = *(undefined8 *)(lVar44 + 0x70);
        *(undefined8 *)(puVar26 + 0x1a) = uVar57;
        *(undefined8 *)(puVar26 + 0x18) = uVar65;
        *(undefined8 *)(puVar26 + 0x16) = uVar59;
        *(undefined8 *)(puVar26 + 0x10) = uVar69;
        *(undefined8 *)(puVar26 + 0xe) = uVar68;
        *(undefined8 *)(puVar26 + 0x14) = uVar67;
        *(undefined8 *)(puVar26 + 0x12) = uVar66;
        if (1 < (int)uVar18) {
          puVar41 = puVar26 + 0x1e;
          lVar44 = (ulong)uVar18 - 1;
          lVar25 = param_1[1];
          pbVar54 = (byte *)((long)param_1 + lVar46 * 0x58 + 0x3c4);
          do {
            lVar44 = lVar44 + -1;
            lVar47 = lVar25 + (ulong)*pbVar54 * 0x70;
            uVar59 = *(undefined8 *)(lVar47 + 0x30);
            uVar57 = *(undefined8 *)(lVar47 + 0x28);
            uVar65 = *(undefined8 *)(lVar47 + 0x18);
            uVar67 = *(undefined8 *)(lVar47 + 0x10);
            uVar66 = *(undefined8 *)(lVar47 + 8);
            *(undefined8 *)(puVar41 + 6) = *(undefined8 *)(lVar47 + 0x20);
            *(undefined8 *)(puVar41 + 4) = uVar65;
            *(undefined8 *)(puVar41 + 10) = uVar59;
            *(undefined8 *)(puVar41 + 8) = uVar57;
            *(undefined8 *)(puVar41 + 2) = uVar67;
            *(undefined8 *)puVar41 = uVar66;
            uVar59 = *(undefined8 *)(lVar47 + 0x70);
            uVar57 = *(undefined8 *)(lVar47 + 0x68);
            uVar65 = *(undefined8 *)(lVar47 + 0x58);
            uVar67 = *(undefined8 *)(lVar47 + 0x50);
            uVar66 = *(undefined8 *)(lVar47 + 0x48);
            uVar69 = *(undefined8 *)(lVar47 + 0x40);
            uVar68 = *(undefined8 *)(lVar47 + 0x38);
            *(undefined8 *)(puVar41 + 0x16) = *(undefined8 *)(lVar47 + 0x60);
            *(undefined8 *)(puVar41 + 0x14) = uVar65;
            *(undefined8 *)(puVar41 + 0x1a) = uVar59;
            *(undefined8 *)(puVar41 + 0x18) = uVar57;
            *(undefined8 *)(puVar41 + 0xe) = uVar69;
            *(undefined8 *)(puVar41 + 0xc) = uVar68;
            *(undefined8 *)(puVar41 + 0x12) = uVar67;
            *(undefined8 *)(puVar41 + 0x10) = uVar66;
            puVar41 = puVar41 + 0x1c;
            pbVar54 = pbVar54 + 0x58;
          } while (lVar44 != 0);
        }
      }
      if ((*(ushort *)((long)param_1 + 0x32) >> 3 & 1) == 0) {
        if ((*(byte *)(lVar49 + 0x46) >> 5 & 1) == 0) {
          local_184 = *(int *)((long)plVar4 + 0x54) + 1;
          *(uint *)((long)plVar4 + 0x54) = local_184;
          FUN_00ff4408(plVar53,0x1c,0,local_184,0);
        }
        else {
          for (lVar44 = *(long *)(lVar49 + 0x10);
              (lVar44 != 0 && ((*(byte *)(lVar44 + 0x5b) & 3) != 2));
              lVar44 = *(long *)(lVar44 + 0x28)) {
          }
          local_184 = (uint)plVar4[10];
          *(uint *)(plVar4 + 10) = local_184 + 1;
          FUN_00ff4408(plVar53,0x39,local_184,*(undefined2 *)(lVar44 + 0x56),0);
          FUN_0100ab78(plVar4,lVar44);
        }
        iVar17 = *(int *)((long)plVar4 + 0x54) + 1;
        *(int *)((long)plVar4 + 0x54) = iVar17;
      }
      else {
        local_184 = 0;
        iVar17 = 0;
      }
      uVar18 = FUN_00ff4408(plVar53,0x19,0,iVar24,0);
      iVar20 = *(int *)((long)param_1 + 0x16c);
      if (iVar20 < 2) {
        lVar44 = 0;
      }
      else {
        lVar25 = 0;
        lVar44 = 0;
        lVar47 = 0;
        do {
          plVar27 = (long *)(param_1[0x2f] + lVar25);
          if ((((plVar27 != plVar56) && (lVar28 = *plVar27, (*(byte *)(lVar28 + 4) & 1) == 0)) &&
              (lVar51 = param_1[0x2f] + lVar25, (*(ushort *)(lVar51 + 0x1c) >> 1 & 1) == 0)) &&
             ((*(ushort *)(lVar51 + 0x1a) & 0xfff) != 0)) {
            uVar57 = FUN_01010eac(lVar32,lVar28,0,0);
            lVar47 = FUN_010186e4(lVar32,lVar47,uVar57);
            iVar20 = *(int *)((long)param_1 + 0x16c);
          }
          lVar44 = lVar44 + 1;
          lVar25 = lVar25 + 0x38;
        } while (lVar44 < iVar20);
        if (lVar47 == 0) {
          lVar44 = 0;
        }
        else {
          lVar44 = FUN_00ff97f4(plVar4,0x48,0,lVar47,0);
        }
      }
      if (*(int *)(lVar35 + 0x14) < 1) {
        bVar12 = false;
        param_1[lVar46 * 0xb + 0x6f] = 0;
      }
      else {
        uVar50 = 0;
        bVar12 = false;
        local_160 = 0;
        local_110 = 0xf0;
        do {
          lVar25 = *(long *)(lVar35 + 0x20);
          if ((*(int *)(lVar25 + uVar50 * 0x38 + 0xc) == iVar31) ||
             ((*(ushort *)(lVar25 + uVar50 * 0x38 + 0x1a) >> 9 & 1) != 0)) {
            lVar25 = *(long *)(lVar25 + uVar50 * 0x38);
            if ((lVar44 != 0) && ((*(byte *)(lVar25 + 4) & 1) == 0)) {
              *(long *)(lVar44 + 0x10) = lVar25;
              lVar25 = lVar44;
            }
            lVar25 = FUN_0101c84c(plVar4,puVar26,lVar25,0,0,local_110,iVar16);
            if (lVar25 != 0) {
              FUN_01024a10(plVar4,puVar26,lVar25 + 0x340,param_2,*pcVar29,0);
              if ((*(ushort *)((long)param_1 + 0x32) >> 3 & 1) == 0) {
                iVar20 = (int)uVar50;
                if (uVar50 == *(int *)(lVar35 + 0x14) - 1) {
                  iVar20 = -1;
                }
                if ((*(byte *)(lVar49 + 0x46) >> 5 & 1) == 0) {
                  uVar21 = FUN_0100c864(plVar4,lVar49,0xffffffff,iVar31,iVar17,0);
                  uVar22 = FUN_00ff4408(plVar53,0x82,local_184,0,uVar21);
                  if ((plVar53[1] != 0) && (*(char *)(*plVar53 + 0x51) == '\0')) {
                    uVar55 = uVar22;
                    if ((int)uVar22 < 0) {
                      uVar55 = *(int *)((long)plVar53 + 0x3c) - 1;
                    }
                    lVar47 = plVar53[1] + (long)(int)uVar55 * 0x18;
                    FUN_00fd85b8(*plVar53,(long)*(char *)(lVar47 + 1),*(undefined8 *)(lVar47 + 0x10)
                                );
                    *(undefined8 *)(lVar47 + 0x10) = 0;
                    *(int *)(lVar47 + 0x10) = iVar20;
                    *(undefined1 *)(lVar47 + 1) = 0xf2;
                  }
                }
                else {
                  for (lVar47 = *(long *)(lVar49 + 0x10);
                      (lVar47 != 0 && ((*(byte *)(lVar47 + 0x5b) & 3) != 2));
                      lVar47 = *(long *)(lVar47 + 0x28)) {
                  }
                  uVar9 = *(ushort *)(lVar47 + 0x56);
                  uVar22 = (uint)uVar9;
                  uVar55 = (uint)uVar9;
                  if (*(int *)((long)plVar4 + 0x44) < (int)uVar22) {
                    iVar61 = *(int *)((long)plVar4 + 0x54) + 1;
                    *(uint *)((long)plVar4 + 0x54) = *(int *)((long)plVar4 + 0x54) + uVar55;
                  }
                  else {
                    iVar61 = (int)plVar4[9];
                    *(uint *)((long)plVar4 + 0x44) = *(int *)((long)plVar4 + 0x44) - uVar22;
                    *(uint *)(plVar4 + 9) = iVar61 + uVar22;
                  }
                  if (uVar55 != 0) {
                    uVar39 = 0;
                    do {
                      FUN_0100c864(plVar4,lVar49,
                                   (long)*(short *)(*(long *)(lVar47 + 8) + uVar39 * 2),iVar31,
                                   iVar61 + (int)uVar39,0);
                      uVar39 = uVar39 + 1;
                    } while (uVar9 != uVar39);
                  }
                  if (iVar20 == 0) {
                    uVar22 = 0;
LAB_01026c08:
                    FUN_00ff4408(plVar53,0x31,iVar61,uVar55,iVar17);
                    FUN_00ff4408(plVar53,0x6e,local_184,iVar17,0);
                    if ((iVar20 != 0) && (plVar53[1] != 0)) {
                      *(undefined1 *)
                       (plVar53[1] + (long)*(int *)((long)plVar53 + 0x3c) * 0x18 + -0x15) = 0x10;
                    }
                  }
                  else {
                    uVar22 = FUN_00ff4408(plVar53,0x45,local_184,0,iVar61);
                    if ((plVar53[1] != 0) && (*(char *)(*plVar53 + 0x51) == '\0')) {
                      uVar19 = uVar22;
                      if ((int)uVar22 < 0) {
                        uVar19 = *(int *)((long)plVar53 + 0x3c) - 1;
                      }
                      lVar47 = plVar53[1] + (long)(int)uVar19 * 0x18;
                      FUN_00fd85b8(*plVar53,(long)*(char *)(lVar47 + 1),
                                   *(undefined8 *)(lVar47 + 0x10));
                      *(undefined8 *)(lVar47 + 0x10) = 0;
                      *(uint *)(lVar47 + 0x10) = uVar55;
                      *(undefined1 *)(lVar47 + 1) = 0xf2;
                    }
                    if (-1 < iVar20) goto LAB_01026c08;
                  }
                  lVar47 = 0;
                  uVar55 = (uint)uVar9;
                  do {
                    iVar20 = *(int *)((long)plVar4 + lVar47 + 0x94);
                    if (iVar61 <= iVar20 && iVar20 < (int)(iVar61 + uVar55)) {
                      if (*(char *)((long)plVar4 + lVar47 + 0x8e) != '\0') {
                        bVar6 = *(byte *)((long)plVar4 + 0x1f);
                        if (bVar6 < 8) {
                          *(byte *)((long)plVar4 + 0x1f) = bVar6 + 1;
                          *(int *)((long)plVar4 + (ulong)bVar6 * 4 + 0x24) = iVar20;
                        }
                        *(undefined1 *)((long)plVar4 + lVar47 + 0x8e) = 0;
                      }
                      *(undefined4 *)((long)plVar4 + lVar47 + 0x94) = 0;
                    }
                    lVar47 = lVar47 + 0x14;
                  } while ((int)lVar47 != 200);
                  if (*(int *)((long)plVar4 + 0x44) < (int)uVar55) {
                    *(uint *)((long)plVar4 + 0x44) = uVar55;
                    *(int *)(plVar4 + 9) = iVar61;
                  }
                }
                FUN_00ff4408(plVar53,0x11,iVar24,uVar23,0);
                if (uVar22 != 0) {
                  uVar55 = *(uint *)((long)plVar53 + 0x3c);
                  if (uVar22 < uVar55) {
                    *(uint *)(plVar53[1] + (ulong)uVar22 * 0x18 + 8) = uVar55;
                  }
                  *(uint *)(plVar53[6] + 100) = uVar55 - 1;
                }
              }
              else {
                FUN_00ff4408(plVar53,0x11,iVar24,uVar23,0);
              }
              if (*(char *)(lVar25 + 0x37) != '\0') {
                bVar12 = true;
              }
              if ((*(byte *)(*(long *)(lVar25 + 0x388) + 0x29) >> 1 & 1) == 0) {
LAB_01026984:
                local_160 = 0;
              }
              else {
                lVar25 = *(long *)(*(long *)(lVar25 + 0x388) + 0x20);
                if (uVar50 == 0) {
                  local_160 = lVar25;
                }
                else if (lVar25 != local_160) goto LAB_01026984;
                if (((*(byte *)(lVar49 + 0x46) >> 5 & 1) != 0) &&
                   ((*(byte *)(local_160 + 0x5b) & 3) == 2)) goto LAB_01026984;
                local_110 = local_110 | 0x1000;
              }
              FUN_0101eb0c();
            }
          }
          uVar50 = uVar50 + 1;
        } while ((long)uVar50 < (long)*(int *)(lVar35 + 0x14));
        param_1[lVar46 * 0xb + 0x6f] = local_160;
        if (local_160 != 0) {
          *(int *)(param_1 + lVar46 * 0xb + 0x69) = iVar16;
        }
      }
      if (lVar44 != 0) {
        *(undefined8 *)(lVar44 + 0x10) = 0;
        FUN_00ff1590(lVar32);
      }
      if (uVar18 < *(uint *)((long)plVar53 + 0x3c)) {
        *(uint *)(plVar53[1] + (ulong)uVar18 * 0x18 + 4) = *(uint *)((long)plVar53 + 0x3c);
      }
      FUN_00ff4408(plVar53,0x10,0,*puVar3,0);
      lVar35 = plVar53[6];
      if (((int)uVar23 < 0) && (lVar44 = *(long *)(lVar35 + 0x80), lVar44 != 0)) {
        *(undefined4 *)(lVar44 + (long)(int)~uVar23 * 4) = *(undefined4 *)((long)plVar53 + 0x3c);
      }
      *(int *)(lVar35 + 100) = *(int *)((long)plVar53 + 0x3c) + -1;
      if (1 < *(byte *)((long)param_1 + 0x39)) {
        FUN_00faf0e0(lVar32,puVar26);
      }
      if (!bVar12) {
        FUN_0102d2b4(plVar1,plVar56);
      }
      goto LAB_01027154;
    }
    if ((bVar6 >> 3 & 1) == 0) {
      uVar43 = (&DAT_0030150c)[uVar39];
      uVar7 = (&DAT_0030150e)[uVar39];
      *(int *)(param_1 + lVar46 * 0xb + 0x6e) = iVar31;
      *(undefined1 *)((long)param_1 + lVar46 * 0x58 + 0x36d) = uVar43;
      iVar17 = FUN_00ff4408(plVar53,uVar7,iVar31,uVar23,0);
      *(undefined1 *)((long)param_1 + lVar46 * 0x58 + 0x36f) = 1;
      *(int *)((long)param_1 + lVar46 * 0x58 + 0x374) = iVar17 + 1;
      goto LAB_01027154;
    }
    goto LAB_01027144;
  }
  uVar9 = *(ushort *)(lVar49 + 0x18);
  uVar50 = (ulong)uVar9;
  lVar35 = *(long *)(lVar49 + 0x20);
  local_f8 = (long *)((ulong)local_f8 & 0xffffffffffffff00);
  iVar24 = (int)param_1[lVar46 * 0xb + 0x69];
  if (((*(ushort *)((long)param_1 + 0x32) & 1) == 0) || (*(char *)((long)param_1 + 0x34) < '\x01'))
  {
    local_184 = 0;
  }
  else {
    local_184 = (uint)(uVar9 < *(ushort *)(lVar35 + 0x56));
  }
  uVar23 = (uint)uVar9;
  if ((uVar18 >> 5 & 1) == 0) {
    plVar27 = (long *)0x0;
    uVar55 = local_184;
  }
  else {
    uVar23 = uVar23 + 1;
    plVar27 = *(long **)(*(long *)(lVar49 + 0x38) + uVar50 * 8);
    uVar55 = 1;
  }
  if ((uVar18 >> 4 & 1) == 0) {
    local_180 = (long *)0x0;
  }
  else {
    local_180 = *(long **)(*(long *)(lVar49 + 0x38) + (ulong)uVar23 * 8);
    if ((*(ushort *)((long)local_180 + 0x1c) >> 8 & 1) != 0) {
      iVar16 = *(int *)((long)plVar4 + 0x54) + 1;
      *(int *)((long)plVar4 + 0x54) = iVar16;
      *(int *)((long)param_1 + lVar46 * 0x58 + 0x364) = iVar16;
      FUN_00ff4408(plVar53,0x19,uVar22 ^ *(char *)(*(long *)(lVar35 + 0x38) + uVar50) == '\x01',
                   iVar16,0);
      *(undefined4 *)(param_1 + lVar46 * 0xb + 0x6d) = *(undefined4 *)((long)plVar53 + 0x3c);
    }
    if (((plVar27 == (long *)0x0) &&
        (uVar45 = *(ushort *)(*(long *)(lVar35 + 8) + uVar50 * 2), -1 < (short)uVar45)) &&
       (*(char *)(*(long *)(*(long *)(lVar35 + 0x18) + 8) + (ulong)uVar45 * 0x30 + 0x28) == '\0')) {
      local_184 = 1;
    }
    uVar55 = 1;
  }
  uVar23 = local_184;
  lVar25 = param_1[(long)iVar17 * 0xb + 0x71];
  iVar17 = *(int *)((long)plVar4 + 0x54);
  plVar52 = (long *)plVar4[2];
  uVar45 = *(ushort *)(lVar25 + 0x18);
  lVar47 = *(long *)(lVar25 + 0x20);
  uVar8 = *(ushort *)(lVar25 + 0x2e);
  uVar58 = (ulong)uVar8;
  lVar28 = *plVar4;
  *(uint *)((long)plVar4 + 0x54) = iVar17 + uVar55 + uVar45;
  lVar44 = *(long *)(lVar47 + 0x20);
  if (lVar44 == 0) {
    lVar51 = *(long *)(lVar47 + 0x18);
    lVar60 = *plVar52;
    lVar44 = FUN_00fafe64((ulong)*(ushort *)(lVar47 + 0x58) + 1);
    *(long *)(lVar47 + 0x20) = lVar44;
    if (lVar44 == 0) {
      lVar44 = 0;
      *(undefined1 *)(lVar60 + 0x51) = 1;
    }
    else {
      if (*(short *)(lVar47 + 0x58) == 0) {
        uVar33 = 0;
      }
      else {
        uVar33 = 0;
        do {
          uVar10 = *(ushort *)(*(long *)(lVar47 + 8) + uVar33 * 2);
          if ((short)uVar10 < 0) {
            uVar43 = 0x44;
          }
          else {
            uVar43 = *(undefined1 *)(*(long *)(lVar51 + 8) + (ulong)uVar10 * 0x30 + 0x29);
          }
          *(undefined1 *)(*(long *)(lVar47 + 0x20) + uVar33) = uVar43;
          uVar33 = uVar33 + 1;
        } while (uVar33 < *(ushort *)(lVar47 + 0x58));
        lVar44 = *(long *)(lVar47 + 0x20);
      }
      *(undefined1 *)(lVar44 + uVar33) = 0;
      lVar44 = *(long *)(lVar47 + 0x20);
    }
  }
  iVar17 = iVar17 + 1;
  lVar44 = FUN_00fb9830(lVar28,lVar44);
  if (lVar44 == 0) {
    *(undefined1 *)(*plVar4 + 0x51) = 1;
  }
  if (uVar8 != 0) {
    uVar21 = 0x6c;
    if (uVar22 != 0) {
      uVar21 = 0x69;
    }
    uVar5 = (undefined4)param_1[lVar46 * 0xb + 0x69];
    uVar30 = 0x41;
    if (uVar22 != 0) {
      uVar30 = 0x3e;
    }
    FUN_00ff4408(plVar52,uVar21,uVar5,0,0);
    uVar19 = FUN_00ff4408(plVar52,0x10,0,0,0);
    uVar21 = FUN_00fbcbc4(plVar52,uVar30,uVar5,0,iVar17,uVar8);
    *(undefined4 *)((long)param_1 + lVar46 * 0x58 + 0x354) = uVar21;
    uVar18 = *(uint *)((long)plVar52 + 0x3c);
    if (uVar19 < uVar18) {
      *(uint *)(plVar52[1] + (ulong)uVar19 * 0x18 + 8) = uVar18;
    }
    uVar19 = 0;
    *(uint *)(plVar52[6] + 100) = uVar18 - 1;
    do {
      FUN_00ff4408(plVar52,0x2f,uVar5,uVar19,iVar17 + uVar19);
      uVar19 = uVar19 + 1;
    } while (uVar8 != uVar19);
  }
  if ((uint)uVar8 < (uint)uVar45) {
    do {
      iVar16 = iVar17 + (int)uVar58;
      plVar63 = *(long **)(*(long *)(lVar25 + 0x38) + uVar58 * 8);
      iVar20 = FUN_0102cfb4(plVar4,plVar63,plVar1,uVar58 & 0xffffffff,uVar39,iVar16);
      if (iVar20 == iVar16) {
LAB_010260ec:
        iVar20 = iVar17;
      }
      else {
        if (uVar55 + uVar45 != 1) {
          FUN_00ff4408(plVar52,0x22,iVar20,iVar16,0);
          goto LAB_010260ec;
        }
        if (iVar17 != 0) {
          bVar6 = *(byte *)((long)plVar4 + 0x1f);
          if (bVar6 < 8) {
            plVar42 = plVar4 + 0x11;
            if (((((*(int *)((long)plVar4 + 0x94) == iVar17) ||
                  (plVar42 = (long *)((long)plVar4 + 0x9c), (int)plVar4[0x15] == iVar17)) ||
                 ((plVar42 = plVar4 + 0x16, *(int *)((long)plVar4 + 0xbc) == iVar17 ||
                  ((plVar42 = (long *)((long)plVar4 + 0xc4), (int)plVar4[0x1a] == iVar17 ||
                   (plVar42 = plVar4 + 0x1b, *(int *)((long)plVar4 + 0xe4) == iVar17)))))) ||
                (plVar42 = (long *)((long)plVar4 + 0xec), (int)plVar4[0x1f] == iVar17)) ||
               ((((plVar42 = plVar4 + 0x20, *(int *)((long)plVar4 + 0x10c) == iVar17 ||
                  (plVar42 = (long *)((long)plVar4 + 0x114), (int)plVar4[0x24] == iVar17)) ||
                 (plVar42 = plVar4 + 0x25, *(int *)((long)plVar4 + 0x134) == iVar17)) ||
                (plVar42 = (long *)((long)plVar4 + 0x13c), (int)plVar4[0x29] == iVar17)))) {
              *(undefined1 *)((long)plVar42 + 6) = 1;
            }
            else {
              *(byte *)((long)plVar4 + 0x1f) = bVar6 + 1;
              *(int *)((long)plVar4 + (ulong)bVar6 * 4 + 0x24) = iVar17;
            }
          }
        }
      }
      iVar17 = iVar20;
      if ((*(ushort *)((long)plVar63 + 0x1a) & 0x81) == 0) {
        pbVar64 = *(byte **)(*plVar63 + 0x18);
        pbVar54 = pbVar64;
        while( true ) {
          bVar6 = *pbVar54;
          if (1 < bVar6 - 0x9d) break;
          pbVar54 = *(byte **)(pbVar54 + 0x10);
        }
        if (bVar6 == 0x9f) {
          bVar6 = pbVar54[0x36];
        }
        uVar18 = (uint)bVar6;
        if (((2 < uVar18 - 0x84) && (uVar18 != 0x61)) &&
           (((uVar18 != 0x9a || ((pbVar54[6] >> 4 & 1) != 0)) ||
            ((-1 < (short)*(ushort *)(pbVar54 + 0x30) &&
             (*(char *)(*(long *)(*(long *)(pbVar54 + 0x40) + 8) +
                        (ulong)*(ushort *)(pbVar54 + 0x30) * 0x30 + 0x28) == '\0')))))) {
          FUN_00ff4408(plVar52,0x4c,iVar17 + (int)uVar58,*puVar3,0);
        }
        if (lVar44 != 0) {
          bVar6 = *(byte *)(lVar44 + uVar58);
          bVar14 = thunk_FUN_01011c60(pbVar64);
          uVar18 = (uint)bVar6;
          if ((bVar6 == 0) || (bVar14 == 0)) {
            if ((bVar14 != 0 || uVar18 != 0) && (((byte)(bVar14 + bVar6) != 'A' && (bVar6 != 0x41)))
               ) goto LAB_01026204;
          }
          else if ((uVar18 != 0x41) && (0x42 < bVar6 || 0x42 < bVar14)) {
LAB_01026204:
            while( true ) {
              bVar14 = *pbVar64;
              if (1 < bVar14 - 0x9d) break;
              pbVar64 = *(byte **)(pbVar64 + 0x10);
            }
            if (bVar14 == 0x9f) {
              bVar14 = pbVar64[0x36];
            }
            switch(bVar14) {
            case 0x84:
              if (uVar18 - 0x43 < 2) goto switchD_01026240_caseD_86;
              break;
            case 0x85:
              if ((bVar6 == 0x43) || (bVar6 == 0x45)) goto switchD_01026240_caseD_86;
              break;
            case 0x86:
              goto switchD_01026240_caseD_86;
            case 0x87:
            case 0x88:
            case 0x89:
            case 0x8a:
            case 0x8b:
            case 0x8c:
            case 0x8d:
            case 0x8e:
            case 0x8f:
            case 0x90:
            case 0x91:
            case 0x92:
            case 0x93:
            case 0x94:
            case 0x95:
            case 0x96:
            case 0x97:
            case 0x98:
            case 0x99:
              break;
            case 0x9a:
              if ((uVar18 - 0x43 < 2) && (*(short *)(pbVar64 + 0x30) < 0))
              goto switchD_01026240_caseD_86;
              break;
            default:
              if ((bVar14 == 0x61) && (uVar18 == 0x42)) goto switchD_01026240_caseD_86;
            }
            goto switchD_01026240_caseD_87;
          }
switchD_01026240_caseD_86:
          *(undefined1 *)(lVar44 + uVar58) = 0x41;
        }
      }
switchD_01026240_caseD_87:
      uVar58 = uVar58 + 1;
    } while (uVar58 != uVar45);
  }
  if (lVar44 != 0) {
    local_f8 = (long *)CONCAT71(local_f8._1_7_,*(undefined1 *)(lVar44 + uVar50));
  }
  uVar18 = (uint)uVar9;
  if (((uVar18 < *(ushort *)(lVar35 + 0x56)) &&
      ((((uint)uVar40 ^ (uint)(*(char *)(*(long *)(lVar35 + 0x38) + uVar50) != '\0')) & 1) != 0)) ||
     ((uVar55 = 0, uVar22 != 0 && (*(ushort *)(lVar35 + 0x56) == uVar18)))) {
    local_184 = 0;
    plVar52 = local_180;
    local_180 = plVar27;
    uVar55 = uVar23;
  }
  else {
    plVar52 = plVar27;
  }
  if (plVar52 == (long *)0x0) {
    bVar13 = true;
  }
  else {
    bVar13 = (*(ushort *)((long)plVar52 + 0x1a) & 0x28) != 0;
  }
  uVar21 = (undefined4)*plVar56;
  if (local_180 == (long *)0x0) {
    uVar23 = 1;
  }
  else {
    uVar23 = (uint)((*(ushort *)((long)local_180 + 0x1a) & 0x28) != 0);
  }
  if (plVar52 == (long *)0x0) {
    if (local_184 == 0) {
      FUN_0102d418(plVar4,iVar17,uVar50,lVar44);
      uVar19 = (uint)uVar9;
      if (uVar19 == 0) {
        uVar19 = 0;
        uVar18 = 0;
        goto LAB_0102652c;
      }
    }
    else {
      FUN_00ff4408(plVar53,0x1c,0,iVar17 + uVar18,0);
      uVar19 = uVar18 + 1;
      FUN_0102d418(plVar4,iVar17,uVar19 - local_184,lVar44);
      bVar13 = false;
    }
LAB_01026518:
    uVar18 = 4;
  }
  else {
    uVar57 = *(undefined8 *)(*plVar52 + 0x18);
    FUN_0100a838(plVar4,uVar57,iVar17 + uVar18);
    if ((*(ushort *)((long)plVar52 + 0x1c) >> 8 & 1) != 0) {
      if (*(char *)(*plVar53 + 0x51) == '\0') {
        puVar34 = (undefined1 *)(plVar53[1] + (long)*(int *)((long)plVar53 + 0x3c) * 0x18 + -0x18);
      }
      else {
        puVar34 = &DAT_0146b9e0;
      }
      uVar30 = *(undefined4 *)((long)param_1 + lVar46 * 0x58 + 0x364);
      puVar34[3] = 1;
      *(undefined4 *)(puVar34 + 0xc) = uVar30;
    }
    iVar16 = FUN_01012704(uVar57);
    if (iVar16 != 0) {
      FUN_00ff4408(plVar53,0x4c,iVar17 + uVar18,uVar21,0);
    }
    if (lVar44 != 0) {
      uVar43 = *(undefined1 *)(lVar44 + uVar50);
      cVar15 = FUN_01011e2c(uVar57,uVar43);
      if (cVar15 == 'A') {
        uVar43 = 0x41;
        *(undefined1 *)(lVar44 + uVar50) = 0x41;
      }
      iVar16 = FUN_0102d350(uVar57,uVar43);
      if (iVar16 != 0) {
        *(undefined1 *)(lVar44 + uVar50) = 0x41;
      }
    }
    uVar19 = uVar9 + 1;
    FUN_0102d418(plVar4,iVar17,uVar19 - local_184,lVar44);
    if (plVar52 != (long *)0x0 || uVar18 != 0) goto LAB_01026518;
    uVar18 = 0;
  }
LAB_0102652c:
  uVar38 = 2;
  if (!bVar13) {
    uVar38 = 0;
  }
  iVar16 = FUN_00ff4408(plVar53,(&DAT_0026b858)[uVar38 | uVar22 | uVar18],iVar24,uVar21,iVar17);
  if ((plVar53[1] != 0) && (*(char *)(*plVar53 + 0x51) == '\0')) {
    if (iVar16 < 0) {
      iVar16 = *(int *)((long)plVar53 + 0x3c) + -1;
    }
    lVar25 = plVar53[1] + (long)iVar16 * 0x18;
    FUN_00fd85b8(*plVar53,(long)*(char *)(lVar25 + 1),*(undefined8 *)(lVar25 + 0x10));
    *(undefined8 *)(lVar25 + 0x10) = 0;
    *(uint *)(lVar25 + 0x10) = uVar19;
    *(undefined1 *)(lVar25 + 1) = 0xf2;
  }
  if (local_180 == (long *)0x0) {
    if (uVar55 != 0) {
      FUN_00ff4408(plVar53,0x1c,0,iVar17 + (uint)uVar9,0);
      uVar23 = 0;
      goto LAB_010266ec;
    }
  }
  else {
    uVar57 = *(undefined8 *)(*local_180 + 0x18);
    iVar16 = iVar17 + (uint)uVar9;
    FUN_0100d734(plVar4,iVar16,1);
    FUN_0100a838(plVar4,uVar57,iVar16);
    if ((*(ushort *)((long)local_180 + 0x1c) >> 8 & 1) != 0) {
      if (*(char *)(*plVar53 + 0x51) == '\0') {
        puVar34 = (undefined1 *)(plVar53[1] + (long)*(int *)((long)plVar53 + 0x3c) * 0x18 + -0x18);
      }
      else {
        puVar34 = &DAT_0146b9e0;
      }
      uVar30 = *(undefined4 *)((long)param_1 + lVar46 * 0x58 + 0x364);
      puVar34[3] = 1;
      *(undefined4 *)(puVar34 + 0xc) = uVar30;
    }
    iVar20 = FUN_01012704(uVar57);
    if (iVar20 != 0) {
      FUN_00ff4408(plVar53,0x4c,iVar16,uVar21,0);
    }
    uVar50 = (ulong)local_f8 & 0xff;
    cVar15 = FUN_01011e2c(uVar57,uVar50);
    if ((cVar15 != 'A') && (iVar20 = FUN_0102d350(uVar57,uVar50), iVar20 == 0)) {
      FUN_0102d418(plVar4,iVar16,1,&local_f8);
    }
LAB_010266ec:
    uVar50 = (ulong)(uVar9 + 1);
  }
  FUN_00faf0e0(lVar32,lVar44);
  *(undefined4 *)((long)param_1 + lVar46 * 0x58 + 0x374) = *(undefined4 *)((long)plVar53 + 0x3c);
  if ((int)uVar50 != 0) {
    FUN_00fbcbc4(plVar53,(&DAT_002da6f4)[uVar23 | uVar22 << 1],iVar24,uVar21,iVar17);
  }
  if (plVar52 != (long *)0x0) {
    puVar48 = (ushort *)((long)plVar52 + 0x1c);
    uVar9 = *puVar48;
    if ((uVar9 >> 2 & 1) == 0) {
      iVar17 = 0;
      lVar44 = *plVar1;
      do {
        if ((((int)lVar44 != 0) && ((*(byte *)(*plVar52 + 4) & 1) == 0)) ||
           ((plVar52[6] & *puVar2) != 0)) break;
        uVar45 = 4;
        if ((uVar9 & 0x400) != 0 && iVar17 != 0) {
          uVar45 = 0x200;
        }
        *puVar48 = uVar45 | uVar9;
        uVar23 = *(uint *)(plVar52 + 1);
        if ((int)uVar23 < 0) break;
        lVar25 = *(long *)(plVar52[4] + 0x20);
        lVar47 = lVar25 + (ulong)uVar23 * 0x38;
        cVar15 = *(char *)(lVar47 + 0x1e) + -1;
        *(char *)(lVar47 + 0x1e) = cVar15;
        if (cVar15 != '\0') break;
        plVar52 = (long *)(lVar25 + (ulong)uVar23 * 0x38);
        iVar17 = iVar17 + -1;
        puVar48 = (ushort *)((long)plVar52 + 0x1c);
        uVar9 = *puVar48;
      } while ((uVar9 >> 2 & 1) == 0);
    }
  }
  if (local_180 != (long *)0x0) {
    puVar48 = (ushort *)((long)local_180 + 0x1c);
    uVar9 = *puVar48;
    if ((uVar9 >> 2 & 1) == 0) {
      iVar17 = 0;
      lVar44 = *plVar1;
      do {
        if ((((int)lVar44 != 0) && ((*(byte *)(*local_180 + 4) & 1) == 0)) ||
           ((local_180[6] & *puVar2) != 0)) break;
        uVar45 = 4;
        if ((uVar9 & 0x400) != 0 && iVar17 != 0) {
          uVar45 = 0x200;
        }
        *puVar48 = uVar45 | uVar9;
        uVar23 = *(uint *)(local_180 + 1);
        if ((int)uVar23 < 0) break;
        lVar25 = *(long *)(local_180[4] + 0x20);
        lVar47 = lVar25 + (ulong)uVar23 * 0x38;
        cVar15 = *(char *)(lVar47 + 0x1e) + -1;
        *(char *)(lVar47 + 0x1e) = cVar15;
        if (cVar15 != '\0') break;
        local_180 = (long *)(lVar25 + (ulong)uVar23 * 0x38);
        iVar17 = iVar17 + -1;
        puVar48 = (ushort *)((long)local_180 + 0x1c);
        uVar9 = *puVar48;
      } while ((uVar9 >> 2 & 1) == 0);
    }
  }
  if (!bVar12) {
    if ((*(byte *)(*(long *)(lVar35 + 0x18) + 0x46) >> 5 & 1) == 0) {
      iVar17 = *(int *)((long)plVar4 + 0x54) + 1;
      *(int *)((long)plVar4 + 0x54) = iVar17;
      FUN_00ff4408(plVar53,0x70,iVar24,iVar17,0);
      FUN_0100ff9c(plVar4,iVar31,0xffffffff,iVar17);
      FUN_00ff4408(plVar53,0x42,iVar31,iVar17,0);
    }
    else if (iVar31 != iVar24) {
      for (lVar44 = *(long *)(*(long *)(lVar35 + 0x18) + 0x10);
          (lVar44 != 0 && ((*(byte *)(lVar44 + 0x5b) & 3) != 2)); lVar44 = *(long *)(lVar44 + 0x28))
      {
      }
      uVar9 = *(ushort *)(lVar44 + 0x56);
      uVar23 = (uint)uVar9;
      if (*(int *)((long)plVar4 + 0x44) < (int)uVar23) {
        iVar17 = *(int *)((long)plVar4 + 0x54) + 1;
        *(uint *)((long)plVar4 + 0x54) = *(int *)((long)plVar4 + 0x54) + (uint)uVar9;
      }
      else {
        iVar17 = (int)plVar4[9];
        *(uint *)((long)plVar4 + 0x44) = *(int *)((long)plVar4 + 0x44) - uVar23;
        *(uint *)(plVar4 + 9) = iVar17 + uVar23;
      }
      if (uVar9 == 0) {
        uVar50 = 0;
      }
      else {
        uVar39 = 0;
        do {
          if ((ulong)*(ushort *)(lVar35 + 0x58) != 0) {
            uVar50 = 0;
            do {
              if (*(short *)(*(long *)(lVar35 + 8) + uVar50 * 2) ==
                  *(short *)(*(long *)(lVar44 + 8) + uVar39 * 2)) goto LAB_01026ee0;
              uVar50 = uVar50 + 1;
            } while (*(ushort *)(lVar35 + 0x58) != uVar50);
          }
          uVar50 = 0xffffffff;
LAB_01026ee0:
          FUN_00ff4408(plVar53,0x2f,iVar24,(int)(short)uVar50,iVar17 + (int)uVar39);
          uVar50 = (ulong)*(ushort *)(lVar44 + 0x56);
          uVar39 = uVar39 + 1;
        } while (uVar39 < uVar50);
      }
      FUN_00fbcbc4(plVar53,0x44,iVar31,uVar11,iVar17,uVar50);
    }
  }
  uVar23 = *(uint *)(lVar49 + 0x28);
  if ((uVar23 >> 0xc & 1) == 0) {
    if (uVar22 == 0) {
      uVar43 = 9;
    }
    else {
      uVar43 = 8;
    }
    *(undefined1 *)((long)param_1 + lVar46 * 0x58 + 0x36d) = uVar43;
  }
  else {
    *(undefined1 *)((long)param_1 + lVar46 * 0x58 + 0x36d) = 0x9c;
  }
  *(int *)(param_1 + lVar46 * 0xb + 0x6e) = iVar24;
  *(byte *)((long)param_1 + lVar46 * 0x58 + 0x36e) = (byte)(uVar23 >> 0x10) & 1;
  if ((uVar23 & 0xf) == 0) {
    *(undefined1 *)((long)param_1 + lVar46 * 0x58 + 0x36f) = 1;
  }
LAB_01027154:
  if (0 < *(int *)((long)param_1 + 0x16c)) {
    iVar17 = *(int *)((long)param_1 + 0x16c) + 1;
    puVar48 = (ushort *)(param_1[0x2f] + 0x1c);
    do {
      if ((*puVar48 & 6) == 0) {
        if ((*puVar2 & *(ulong *)(puVar48 + 10)) == 0) {
          lVar35 = *(long *)(puVar48 + -0xe);
          if (((int)*plVar1 == 0) || ((*(byte *)(lVar35 + 4) & 1) != 0)) {
            if ((*puVar48 >> 9 & 1) == 0) {
              FUN_0100f594(plVar4,lVar35,uVar11,0x10);
            }
            else {
              uVar23 = FUN_00ff4408(plVar53,0x2e,
                                    *(undefined4 *)((long)param_1 + lVar46 * 0x58 + 0x364),0,0);
              FUN_0100f594(plVar4,lVar35,uVar11,0x10);
              if (uVar23 != 0) {
                uVar18 = *(uint *)((long)plVar53 + 0x3c);
                if (uVar23 < uVar18) {
                  *(uint *)(plVar53[1] + (ulong)uVar23 * 0x18 + 8) = uVar18;
                }
                *(uint *)(plVar53[6] + 100) = uVar18 - 1;
              }
            }
            *puVar48 = *puVar48 | 4;
          }
        }
        else {
          *(undefined1 *)((long)param_1 + 0x37) = 1;
        }
      }
      iVar17 = iVar17 + -1;
      puVar48 = puVar48 + 0x1c;
    } while (1 < iVar17);
    if (0 < *(int *)((long)param_1 + 0x16c)) {
      plVar56 = (long *)param_1[0x2f];
      iVar17 = *(int *)((long)param_1 + 0x16c);
      do {
        if (((((*(ushort *)((long)plVar56 + 0x1c) & 6) == 0) &&
             (*(short *)((long)plVar56 + 0x1a) == 0x402)) &&
            (*(int *)((long)plVar56 + 0xc) == iVar31)) && ((int)*plVar1 == 0)) {
          uStack_d0 = (undefined4)plVar56[2];
          lVar35 = *plVar56;
          local_e0 = 0;
          local_e8 = 0;
          local_dc = 3;
          local_df = 0x202;
          local_f8 = param_1 + 0x2b;
          plStack_f0 = param_1 + 0x2b;
          local_d4 = iVar31;
          plVar27 = (long *)FUN_01029768(&local_f8);
          if (plVar27 != (long *)0x0) {
            plVar52 = (long *)0x0;
            do {
              plVar63 = plVar52;
              if ((plVar27[5] & param_3) == 0) {
                plVar63 = plVar27;
                if ((plVar27[5] == 0) && ((*(ushort *)((long)plVar27 + 0x1a) >> 1 & 1) != 0))
                goto LAB_01027398;
                if (plVar52 != (long *)0x0) {
                  plVar63 = plVar52;
                }
              }
              plVar27 = (long *)FUN_01029768(&local_f8);
              plVar52 = plVar63;
            } while (plVar27 != (long *)0x0);
            if (plVar63 != (long *)0x0) {
LAB_01027398:
              if ((*(ushort *)((long)plVar63 + 0x1c) >> 2 & 1) == 0) {
                if (lVar32 == 0) {
                  puVar62 = (undefined8 *)FUN_00fafe64(0x48);
LAB_01027420:
                  if (puVar62 != (undefined8 *)0x0) {
LAB_01027298:
                    puVar36 = (undefined8 *)*plVar63;
                    uVar57 = *puVar36;
                    puVar62[1] = puVar36[1];
                    *puVar62 = uVar57;
                    uVar66 = puVar36[4];
                    uVar65 = puVar36[7];
                    uVar59 = puVar36[6];
                    uVar57 = puVar36[8];
                    uVar68 = puVar36[3];
                    uVar67 = puVar36[2];
                    puVar62[5] = puVar36[5];
                    puVar62[4] = uVar66;
                    puVar62[7] = uVar65;
                    puVar62[6] = uVar59;
                    puVar62[8] = uVar57;
                    puVar62[3] = uVar68;
                    puVar62[2] = uVar67;
                    puVar62[2] = *(undefined8 *)(lVar35 + 0x10);
                    FUN_0100f594(plVar4,puVar62,uVar11,0x10);
                    FUN_00faf0e0(lVar32,puVar62);
                  }
                }
                else if (*(char *)(lVar32 + 0x51) == '\0') {
                  if (*(char *)(lVar32 + 0x152) != '\0') {
                    piVar37 = (int *)(lVar32 + 0x160);
                    if (0x47 < *(ushort *)(lVar32 + 0x150)) {
                      puVar62 = *(undefined8 **)(lVar32 + 0x168);
                      piVar37 = (int *)(lVar32 + 0x164);
                      if (puVar62 != (undefined8 *)0x0) {
                        iVar16 = *(int *)(lVar32 + 0x154);
                        iVar24 = iVar16 + 1;
                        *(undefined8 *)(lVar32 + 0x168) = *puVar62;
                        *(int *)(lVar32 + 0x154) = iVar24;
                        *(int *)(lVar32 + 0x15c) = *(int *)(lVar32 + 0x15c) + 1;
                        if (*(int *)(lVar32 + 0x158) <= iVar16) {
                          *(int *)(lVar32 + 0x158) = iVar24;
                        }
                        goto LAB_01027420;
                      }
                    }
                    *piVar37 = *piVar37 + 1;
                  }
                  puVar62 = (undefined8 *)FUN_00fafe64(0x48);
                  if (puVar62 != (undefined8 *)0x0) goto LAB_01027298;
                  *(undefined1 *)(lVar32 + 0x51) = 1;
                }
              }
            }
          }
        }
        iVar24 = iVar17 + -1;
        plVar56 = plVar56 + 7;
        bVar12 = 0 < iVar17;
        iVar17 = iVar24;
      } while (iVar24 != 0 && bVar12);
    }
  }
  lVar35 = *plVar1;
  if ((int)lVar35 != 0) {
    *(undefined4 *)((long)param_1 + lVar46 * 0x58 + 0x35c) = *(undefined4 *)((long)plVar53 + 0x3c);
    FUN_00ff4408(plVar53,0x19,1,(int)lVar35,0);
    lVar35 = 0;
    do {
      iVar31 = *(int *)((long)plVar4 + lVar35 + 0x94);
      if (iVar31 != 0) {
        if (*(char *)((long)plVar4 + lVar35 + 0x8e) != '\0') {
          bVar6 = *(byte *)((long)plVar4 + 0x1f);
          if (bVar6 < 8) {
            *(byte *)((long)plVar4 + 0x1f) = bVar6 + 1;
            *(int *)((long)plVar4 + (ulong)bVar6 * 4 + 0x24) = iVar31;
          }
          *(undefined1 *)((long)plVar4 + lVar35 + 0x8e) = 0;
        }
        *(undefined4 *)((long)plVar4 + lVar35 + 0x94) = 0;
      }
      lVar35 = lVar35 + 0x14;
    } while ((int)lVar35 != 200);
    iVar31 = *(int *)((long)param_1 + 0x16c);
    if (0 < iVar31) {
      iVar17 = 0;
      puVar48 = (ushort *)(param_1[0x2f] + 0x1c);
      do {
        if (((*puVar48 & 6) == 0) && ((*puVar2 & *(ulong *)(puVar48 + 10)) == 0)) {
          FUN_0100f594(plVar4,*(undefined8 *)(puVar48 + -0xe),uVar11,0x10);
          *puVar48 = *puVar48 | 4;
          iVar31 = *(int *)((long)param_1 + 0x16c);
        }
        iVar17 = iVar17 + 1;
        puVar48 = puVar48 + 0x1c;
      } while (iVar17 < iVar31);
    }
  }
  return *puVar2;
}

