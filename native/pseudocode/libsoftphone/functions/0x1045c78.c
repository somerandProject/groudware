// rea decompile_all
// name: FUN_01045c78
// address: 0x1045c78
// body: available
// range: 0x1045c78-0x104616f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01045c78(long param_1,long param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  code *pcVar11;
  long lVar12;
  byte *pbVar13;
  long lVar14;
  uint *puVar15;
  long lVar16;
  long *plVar17;
  long local_a8;
  long local_a0;
  long local_98;
  uint local_90 [10];
  undefined8 local_68;
  
  local_a0 = 0;
  uVar4 = FUN_01044ecc(param_1,1,0,&local_a8);
  if (uVar4 == 0) {
    uVar4 = FUN_01044b70(param_1,param_2,&local_a0,0);
    lVar16 = local_a0;
    if (uVar4 == 0) {
      uVar10 = (ulong)*(ushort *)(*(long *)(local_a0 + 0x18) + 2);
      uVar10 = (uVar10 & 0xff00) << 0x28 | uVar10 << 0x38;
      if ((short)(uVar10 >> 0x30) != 0) {
        uVar9 = 0;
        pbVar13 = (byte *)(*(long *)(local_a0 + 0x18) + 5);
        do {
          if (((ulong)pbVar13[-1] << 0x38 | (ulong)*pbVar13 << 0x30 | (ulong)pbVar13[1] << 0x28 |
               (ulong)pbVar13[2] << 0x20 | (ulong)pbVar13[3] << 0x18 | (ulong)pbVar13[4] << 0x10 |
              (ulong)pbVar13[5] << 8) + (ulong)pbVar13[6] == param_2) {
            uVar4 = FUN_01047dcc(param_1,local_a0,uVar9,0);
            uVar7 = FUN_01044850(param_1,lVar16);
            if ((uVar4 != 0) || (uVar4 = uVar7, uVar7 != 0)) goto LAB_01045d94;
            plVar17 = *(long **)(param_1 + 0x88);
            iVar5 = FUN_00fbb07c(plVar17,1);
            if (iVar5 == 0) {
              plVar8 = (long *)plVar17[0xd];
              if ((*(ushort *)(plVar8 + 1) & 0x2460) == 0) {
                *plVar8 = param_2;
                *(undefined2 *)(plVar8 + 1) = 4;
              }
              else {
                FUN_00fdcfdc(plVar8,param_2);
              }
              if (*(long *)(*plVar17 + 0x18) != 0) {
                (*DAT_0141bc70)();
              }
            }
            FUN_00fb8884(*(undefined8 *)(param_1 + 0x88));
            plVar17 = *(long **)(param_1 + 0x88);
            if (plVar17 != (long *)0x0) {
              if (*(long *)(*plVar17 + 0x18) != 0) {
                (*DAT_0141bc60)();
              }
              uVar4 = FUN_00fb7710(plVar17);
              lVar16 = *plVar17;
              *(undefined4 *)(plVar17 + 0x12) = 0;
              *(undefined2 *)((long)plVar17 + 0x8a) = 0xff02;
              *(undefined4 *)((long)plVar17 + 0x44) = 0xbdf20da3;
              *(undefined4 *)((long)plVar17 + 0x7c) = 1;
              plVar17[0x10] = 0xffffffff;
              *(undefined4 *)((long)plVar17 + 0x9c) = 0;
              plVar17[0x19] = 0;
              if ((uVar4 == 0xc0a) || (*(char *)(lVar16 + 0x51) != '\0')) {
                FUN_00fd8828();
                lVar16 = *plVar17;
                uVar4 = 7;
              }
              else {
                uVar4 = *(uint *)(lVar16 + 0x48) & uVar4;
              }
              if (*(long *)(lVar16 + 0x18) != 0) {
                (*DAT_0141bc70)();
              }
              if (uVar4 != 0) goto LAB_01045d94;
            }
            lVar16 = local_a8;
            if ((*(int *)(param_1 + 0x28) < 1) ||
               (lVar12 = *(long *)(local_a8 + 0x18),
               ((*(ushort *)(lVar12 + 2) & 0xff00) << 8 | (uint)*(ushort *)(lVar12 + 2) << 0x18) !=
               0x10000)) {
              uVar4 = 0;
            }
            else {
              uVar7 = FUN_01044ecc(param_1,((ulong)*(byte *)(lVar12 + 4) << 0x38 |
                                            (ulong)*(byte *)(lVar12 + 5) << 0x30 |
                                            (ulong)*(byte *)(lVar12 + 6) << 0x28 |
                                            (ulong)*(byte *)(lVar12 + 7) << 0x20 |
                                            (ulong)*(byte *)(lVar12 + 8) << 0x18 |
                                            (ulong)*(byte *)(lVar12 + 9) << 0x10 |
                                           (ulong)*(byte *)(lVar12 + 10) << 8) +
                                           (ulong)*(byte *)(lVar12 + 0xb),local_a8,&local_98);
              lVar12 = local_98;
              if (uVar7 == 0) {
                uVar7 = FUN_010480b8(param_1,local_98,*(int *)(param_1 + 0x28) + -1);
              }
              uVar4 = FUN_01044850(param_1,lVar12);
              if (uVar7 != 0) {
                uVar4 = uVar7;
              }
              if (uVar4 == 0) {
                uVar7 = *(int *)(param_1 + 0x28) - 1;
                *(uint *)(param_1 + 0x28) = uVar7;
                **(ushort **)(lVar16 + 0x18) =
                     (ushort)(uVar7 >> 8) & 0xff | (ushort)((uVar7 & 0xff00ff) << 8);
                *(undefined4 *)(lVar16 + 0x14) = 1;
              }
            }
            goto LAB_01045d94;
          }
          uVar9 = uVar9 + 1;
          pbVar13 = pbVar13 + *(byte *)(param_1 + 0x26);
        } while (uVar10 >> 0x30 != uVar9);
      }
      FUN_01044850(param_1,local_a0);
      uVar4 = 0x10b;
    }
  }
LAB_01045d94:
  lVar16 = *(long *)(param_1 + 0x50);
  if (lVar16 != 0) {
    do {
      if (uVar4 == 0) {
        lVar12 = *(long *)(lVar16 + 0x18);
        uVar7 = ((*(ushort *)(lVar12 + 2) & 0xff00) << 8 | (uint)*(ushort *)(lVar12 + 2) << 0x18) >>
                0x10;
        if (uVar7 == 0) {
          uVar4 = 0;
        }
        else {
          uVar10 = 0;
          while( true ) {
            lVar14 = lVar12 + (uVar10 & 0xffffffff) * (ulong)*(byte *)(param_1 + 0x26);
            local_98 = ((ulong)*(byte *)(lVar14 + 4) << 0x38 | (ulong)*(byte *)(lVar14 + 5) << 0x30
                        | (ulong)*(byte *)(lVar14 + 6) << 0x28 |
                        (ulong)*(byte *)(lVar14 + 7) << 0x20 | (ulong)*(byte *)(lVar14 + 8) << 0x18
                        | (ulong)*(byte *)(lVar14 + 9) << 0x10 | (ulong)*(byte *)(lVar14 + 10) << 8)
                       + (ulong)*(byte *)(lVar14 + 0xb);
            if ((ulong)*(byte *)(param_1 + 0x24) != 0) {
              lVar14 = (ulong)*(byte *)(param_1 + 0x24) << 1;
              lVar12 = lVar12 + uVar10 * *(byte *)(param_1 + 0x26) + 0x13;
              puVar15 = local_90 + 1;
              do {
                puVar1 = (uint *)(lVar12 + -7);
                lVar14 = lVar14 + -2;
                puVar2 = (uint *)(lVar12 + -3);
                lVar12 = lVar12 + 8;
                uVar4 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
                uVar6 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
                puVar15[-1] = uVar4 >> 0x10 | uVar4 << 0x10;
                *puVar15 = uVar6 >> 0x10 | uVar6 << 0x10;
                puVar15 = puVar15 + 2;
              } while (lVar14 != 0);
            }
            uVar4 = FUN_01046170(param_1,&local_98,*(undefined4 *)(lVar16 + 8),&local_68);
            uVar3 = local_68;
            if (uVar4 != 0) break;
            uVar6 = FUN_01046628(param_1,local_68,&local_98,*(undefined4 *)(lVar16 + 8));
            uVar4 = FUN_01044850(param_1,uVar3);
            if (uVar6 != 0) {
              uVar4 = uVar6;
            }
            if ((uVar4 != 0) || (uVar10 = uVar10 + 1, uVar7 <= (uint)uVar10)) break;
            lVar12 = *(long *)(lVar16 + 0x18);
          }
        }
      }
      iVar5 = DAT_0141bbd8;
      *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(lVar16 + 0x20);
      if (iVar5 == 0) {
        pcVar11 = DAT_0141bc08;
LAB_01045dc8:
        (*pcVar11)(lVar16);
      }
      else {
        if (DAT_0146b5c8 != 0) {
          (*DAT_0141bc60)();
        }
        iVar5 = (*DAT_0141bc18)(lVar16);
        DAT_0146b520 = DAT_0146b520 - iVar5;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(lVar16);
        if (DAT_0146b5c8 != 0) {
          lVar16 = DAT_0146b5c8;
          pcVar11 = DAT_0141bc70;
          goto LAB_01045dc8;
        }
      }
      lVar16 = *(long *)(param_1 + 0x50);
    } while (lVar16 != 0);
  }
  uVar7 = FUN_01044850(param_1,local_a8);
  if (uVar4 != 0) {
    uVar7 = uVar4;
  }
  return uVar7;
}

