// rea decompile_all
// name: FUN_00ec6e94
// address: 0xec6e94
// body: available
// range: 0xec6e94-0xec733f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ec6e94(long param_1)

{
  int *piVar1;
  ulong *puVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  void *__s1;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long *plVar12;
  byte *pbVar13;
  int *piVar14;
  long *plVar15;
  ulong *puVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  undefined *puStack_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined4 local_68;
  
  uVar10 = *(uint *)(param_1 + 0x28);
  if (uVar10 != 0) {
    uVar18 = 0;
    lVar19 = *(long *)(param_1 + 0x20);
    do {
      __s1 = (void *)**(undefined8 **)(lVar19 + uVar18 * 8);
      iVar3 = *(int *)((long)__s1 + -4);
      bVar5 = iVar3 == 0x1f;
      iVar6 = iVar3;
      if (0x1e < iVar3) {
        iVar6 = 0x1f;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(__s1,"acrobits:expect-more-candidates",(long)iVar6);
        bVar5 = false;
        if (iVar6 == 0) {
          bVar5 = iVar3 == 0x1f;
        }
      }
      if (bVar5) {
        if ((-1 < (int)uVar18) && ((int)uVar18 < (int)uVar10)) {
          pbVar7 = *(byte **)(*(long *)(lVar19 + uVar18 * 8) + 8);
          if (*(int *)(pbVar7 + -4) != 0) {
            FUN_013a0a00(1,pbVar7 + -8);
          }
          goto LAB_00ec6f60;
        }
        break;
      }
      uVar18 = uVar18 + 1;
    } while (uVar10 != uVar18);
  }
  local_68 = 4;
  local_70 = &DAT_00299a80;
  pbVar7 = (byte *)FUN_0121b4a8(&local_70);
LAB_00ec6f60:
  iVar6 = *(int *)(pbVar7 + -4);
  pbVar13 = (byte *)&DAT_002bc31a;
  if (pbVar7 != (byte *)0x0) {
    pbVar13 = pbVar7;
  }
  if (iVar6 == 0) {
LAB_00ec7084:
    iVar6 = *(int *)(param_1 + 0x18);
    if (iVar6 == 0) {
      uVar10 = 0;
    }
    else {
      lVar19 = (long)iVar6 * 8;
      uVar10 = 0;
      do {
        lVar19 = lVar19 + -8;
        plVar12 = *(long **)(*(long *)(param_1 + 0x10) + lVar19);
        plVar15 = (long *)*plVar12;
        if ((*(int *)((long)plVar15 + -4) == 0xd) &&
           (*plVar15 == 0x646e61633a703270 && *(long *)((long)plVar15 + 5) == 0x6574616469646e61)) {
          plVar12 = plVar12 + 4;
          local_80 = "protocol";
          local_78 = 8;
          lVar8 = FUN_008f6710(plVar12,&local_80);
          pbVar13 = *(byte **)(lVar8 + 8);
          pbVar7 = (byte *)&DAT_002bc31a;
          if (pbVar13 != (byte *)0x0) {
            pbVar7 = pbVar13;
          }
          if (*(int *)(pbVar13 + -4) == 3) {
            bVar4 = pbVar7[2];
            uVar11 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar11 = (uint)bVar4;
            }
            if (uVar11 == 0x70) {
              bVar4 = pbVar7[1];
              uVar11 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar11 = (uint)bVar4;
              }
              if (uVar11 == 100) {
                bVar4 = *pbVar7;
                uVar11 = bVar4 | 0x20;
                if (0x19 < bVar4 - 0x41) {
                  uVar11 = (uint)bVar4;
                }
                if (uVar11 == 0x75) {
                  local_88 = 4;
                  local_90 = &DAT_0028ce4e;
                  lVar8 = FUN_008f6710(plVar12,&local_90);
                  local_98 = 4;
                  puStack_a0 = &DAT_002bf363;
                  lVar9 = FUN_008f6710(plVar12,&puStack_a0);
                  piVar14 = *(int **)(lVar9 + 8);
                  piVar1 = &DAT_002bc31a;
                  if (piVar14 != (int *)0x0) {
                    piVar1 = piVar14;
                  }
                  if (piVar14[-1] == 4) {
                    uVar11 = (uint)(*piVar1 == 0x6e757473) << 1;
                  }
                  else if (piVar14[-1] == 5) {
                    if (*piVar1 == 0x61636f6c && (char)piVar1[1] == 'l') {
                      uVar11 = 1;
                    }
                    else {
                      uVar11 = (uint)(*piVar1 == 0x616c6572 && (char)piVar1[1] == 'y') << 2;
                    }
                  }
                  else {
                    uVar11 = 0;
                  }
                  puVar16 = *(ulong **)(lVar8 + 8);
                  puVar2 = (ulong *)&DAT_002bc31a;
                  if (puVar16 != (ulong *)0x0) {
                    puVar2 = puVar16;
                  }
                  if (*(int *)((long)puVar16 + -4) == 10) {
                    uVar18 = *puVar2 ^ 0x74725f6f65646976 | (ulong)(ushort)puVar2[1] ^ 0x7063;
                    uVar17 = uVar11 << 6;
LAB_00ec7138:
                    if (uVar18 != 0) {
                      uVar17 = uVar11;
                    }
                  }
                  else {
                    uVar17 = uVar11;
                    if (*(int *)((long)puVar16 + -4) == 9) {
                      uVar18 = *puVar2 ^ 0x74725f6f65646976 | (ulong)(byte)puVar2[1] ^ 0x70;
                      uVar17 = uVar11 << 3;
                      goto LAB_00ec7138;
                    }
                  }
                  uVar10 = uVar17 | uVar10;
                }
              }
            }
          }
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    bVar5 = ((uVar10 ^ 0xffffffff) & 7) == 0 || ((uVar10 ^ 0xffffffff) & 0x1f8) == 0;
  }
  else {
    if (iVar6 == 1) {
      iVar6 = memcmp(pbVar13,&DAT_002930b0,1);
      bVar5 = iVar6 != 0;
LAB_00ec7054:
      iVar6 = FUN_013a0a00(0xffffffff,pbVar7 + -8);
      if (iVar6 == 1) {
        operator_delete__(pbVar7 + -8);
      }
      if (bVar5) goto LAB_00ec7084;
    }
    else {
      if (iVar6 != 5) {
LAB_00ec7038:
        bVar5 = true;
        goto LAB_00ec7054;
      }
      bVar4 = pbVar13[4];
      uVar10 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar10 = (uint)bVar4;
      }
      if (uVar10 != 0x65) goto LAB_00ec7038;
      bVar4 = pbVar13[3];
      uVar10 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar10 = (uint)bVar4;
      }
      if (uVar10 != 0x73) goto LAB_00ec7038;
      bVar4 = pbVar13[2];
      uVar10 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar10 = (uint)bVar4;
      }
      if (uVar10 != 0x6c) goto LAB_00ec7038;
      bVar4 = pbVar13[1];
      uVar10 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar10 = (uint)bVar4;
      }
      if (uVar10 != 0x61) goto LAB_00ec7038;
      bVar4 = *pbVar13;
      uVar10 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar10 = (uint)bVar4;
      }
      if (uVar10 != 0x66) goto LAB_00ec7038;
      iVar6 = FUN_013a0a00(0xffffffff,pbVar7 + -8);
      if (iVar6 == 1) {
        operator_delete__(pbVar7 + -8);
      }
    }
    bVar5 = true;
  }
  return bVar5;
}

