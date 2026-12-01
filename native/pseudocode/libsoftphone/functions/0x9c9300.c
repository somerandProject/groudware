// rea decompile_all
// name: FUN_009c9300
// address: 0x9c9300
// body: available
// range: 0x9c9300-0x9c96cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_009c9300(long param_1,long param_2)

{
  int iVar1;
  undefined4 *__s1;
  undefined4 *__s1_00;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint *puVar18;
  ulong uVar19;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  uint local_68;
  
  local_80 = "%{02d}:%{02d}";
  local_78 = 0xd;
  FUN_0094b19c(&local_70,&local_80,param_2,param_2 + 4);
  uVar3 = *(uint *)(param_1 + 0x10);
  __s1 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    __s1 = local_70;
  }
  iVar15 = 0x1000000;
  if ((int)local_68 < 5) {
    iVar15 = -0x1000000;
  }
  iVar1 = 0;
  if (local_68 != 5) {
    iVar1 = iVar15;
  }
  uVar14 = local_68;
  if (4 < (int)local_68) {
    uVar14 = 5;
  }
  uVar4 = *(uint *)(param_2 + 8);
  iVar15 = 6;
  if (0 < (int)uVar4) {
    iVar15 = -1;
  }
  if ((int)uVar3 < 1) {
    uVar19 = 0;
    bVar11 = false;
    bVar10 = false;
  }
  else {
    uVar19 = 0;
    bVar10 = false;
    uVar7 = 1 << (ulong)(uVar4 & 0x1f);
    bVar11 = false;
    puVar18 = (uint *)(*(long *)(param_1 + 8) + 0x28);
    do {
      if ((char)puVar18[-10] != '\0') {
        uVar5 = puVar18[-6];
        uVar6 = puVar18[-2];
        bVar10 = puVar18[4] == 0;
        bVar11 = (char)puVar18[10] != '\0';
        puVar16 = *(undefined4 **)(puVar18 + -8);
        puVar17 = *(undefined4 **)(puVar18 + -4);
        uVar8 = uVar6;
        if ((int)uVar5 <= (int)uVar6) {
          uVar8 = uVar5;
        }
        if (uVar8 == 0) {
LAB_009c9474:
          if ((int)uVar6 <= (int)uVar5) {
            iVar12 = 0x1000000;
            if ((int)uVar5 < (int)uVar6) {
              iVar12 = -0x1000000;
            }
            iVar13 = 0;
            if (uVar5 != uVar6) {
              iVar13 = iVar12;
            }
            goto LAB_009c9534;
          }
LAB_009c947c:
          uVar8 = uVar5;
          if ((int)local_68 <= (int)uVar5) {
            uVar8 = local_68;
          }
          if (uVar8 == 0) {
LAB_009c94b4:
            bVar9 = local_68 != uVar5 && (int)local_68 < (int)uVar5;
          }
          else {
            puVar2 = &DAT_002bc31a;
            if (puVar16 != (undefined4 *)0x0) {
              puVar2 = puVar16;
            }
            iVar12 = memcmp(__s1,puVar2,(long)(int)uVar8);
            bVar9 = iVar12 < 0;
            if (iVar12 == 0) goto LAB_009c94b4;
          }
          if (bVar9) goto LAB_009c93f8;
          uVar8 = uVar6;
          if ((int)local_68 <= (int)uVar6) {
            uVar8 = local_68;
          }
          if (uVar8 == 0) {
LAB_009c9500:
            iVar13 = 0x1000000;
            if ((int)local_68 < (int)uVar6) {
              iVar13 = -0x1000000;
            }
            iVar12 = 0;
            if (local_68 != uVar6) {
              iVar12 = iVar13;
            }
          }
          else {
            puVar16 = &DAT_002bc31a;
            if (puVar17 != (undefined4 *)0x0) {
              puVar16 = puVar17;
            }
            iVar13 = memcmp(__s1,puVar16,(long)(int)uVar8);
            iVar12 = 0x1000000;
            if (iVar13 < 0) {
              iVar12 = -0x1000000;
            }
            if (iVar13 == 0) goto LAB_009c9500;
          }
          if (0xffffff < iVar12) goto LAB_009c93f8;
LAB_009c93e8:
          uVar8 = *puVar18 & uVar7;
        }
        else {
          puVar2 = &DAT_002bc31a;
          if (puVar17 != (undefined4 *)0x0) {
            puVar2 = puVar17;
          }
          __s1_00 = &DAT_002bc31a;
          if (puVar16 != (undefined4 *)0x0) {
            __s1_00 = puVar16;
          }
          iVar12 = memcmp(__s1_00,puVar2,(long)(int)uVar8);
          if (iVar12 == 0) goto LAB_009c9474;
          if (iVar12 < 0) goto LAB_009c947c;
          iVar13 = 0x1000000;
LAB_009c9534:
          if (iVar13 < 1) goto LAB_009c93f8;
          uVar8 = uVar5;
          if ((int)local_68 <= (int)uVar5) {
            uVar8 = local_68;
          }
          if (uVar8 == 0) {
LAB_009c9584:
            if (local_68 == uVar5 || (int)uVar5 <= (int)local_68) {
LAB_009c959c:
              if (uVar14 == 0) {
LAB_009c95c4:
                iVar12 = iVar1;
              }
              else {
                iVar13 = memcmp(__s1,"23:59",(long)(int)uVar14);
                iVar12 = 0x1000000;
                if (iVar13 < 0) {
                  iVar12 = -0x1000000;
                }
                if (iVar13 == 0) goto LAB_009c95c4;
              }
              if (iVar12 < 0x1000000) goto LAB_009c93e8;
            }
          }
          else {
            puVar2 = &DAT_002bc31a;
            if (puVar16 != (undefined4 *)0x0) {
              puVar2 = puVar16;
            }
            iVar12 = memcmp(__s1,puVar2,(long)(int)uVar8);
            if (iVar12 == 0) goto LAB_009c9584;
            if (-1 < iVar12) goto LAB_009c959c;
          }
          if (uVar14 == 0) {
LAB_009c95fc:
            bVar9 = (int)local_68 < 5;
          }
          else {
            iVar12 = memcmp(__s1,"00:00",(long)(int)uVar14);
            bVar9 = iVar12 < 0;
            if (iVar12 == 0) goto LAB_009c95fc;
          }
          if (bVar9) goto LAB_009c93f8;
          uVar8 = uVar6;
          if ((int)local_68 <= (int)uVar6) {
            uVar8 = local_68;
          }
          if (uVar8 == 0) {
LAB_009c963c:
            iVar13 = 0x1000000;
            if ((int)local_68 < (int)uVar6) {
              iVar13 = -0x1000000;
            }
            iVar12 = 0;
            if (local_68 != uVar6) {
              iVar12 = iVar13;
            }
          }
          else {
            puVar16 = &DAT_002bc31a;
            if (puVar17 != (undefined4 *)0x0) {
              puVar16 = puVar17;
            }
            iVar13 = memcmp(__s1,puVar16,(long)(int)uVar8);
            iVar12 = 0x1000000;
            if (iVar13 < 0) {
              iVar12 = -0x1000000;
            }
            if (iVar13 == 0) goto LAB_009c963c;
          }
          if (0xffffff < iVar12) goto LAB_009c93f8;
          uVar8 = *puVar18 & (uVar7 | 1 << (ulong)(iVar15 + uVar4 & 0x1f));
        }
        if (uVar8 != 0) goto LAB_009c9690;
      }
LAB_009c93f8:
      uVar19 = uVar19 + 1;
      puVar18 = puVar18 + 0x16;
    } while (uVar3 != uVar19);
    uVar19 = (ulong)uVar3;
  }
LAB_009c9690:
  FUN_0121c4d4(&local_70);
  return bVar10 & (bVar11 ^ 0xffU) & (uint)uVar19 != uVar3;
}

