// rea decompile_all
// name: FUN_009c8b30
// address: 0x9c8b30
// body: available
// range: 0x9c8b30-0x9c8f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009c8b30(long param_1,long param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  long lVar17;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  int local_68;
  
  local_78 = 0xd;
  local_80 = "%{02d}:%{02d}";
  uVar9 = FUN_0094b19c(&local_70,&local_80,param_2,param_2 + 4);
  uVar4 = *(uint *)(param_1 + 0x10);
  if (uVar4 != 0) {
    lVar17 = 0;
    do {
      lVar13 = *(long *)(param_1 + 8);
      pcVar1 = (char *)(lVar13 + lVar17);
      if (*pcVar1 != '\0') {
        iVar11 = *(int *)(pcVar1 + 0x10);
        iVar5 = *(int *)(pcVar1 + 0x20);
        puVar16 = *(undefined4 **)(pcVar1 + 8);
        puVar15 = *(undefined4 **)(pcVar1 + 0x18);
        iVar10 = iVar5;
        if (iVar11 <= iVar5) {
          iVar10 = iVar11;
        }
        if (iVar10 == 0) {
LAB_009c8c14:
          if (iVar5 <= iVar11) {
            iVar10 = 0x1000000;
            if (iVar11 < iVar5) {
              iVar10 = -0x1000000;
            }
            iVar12 = 0;
            if (iVar11 != iVar5) {
              iVar12 = iVar10;
            }
            goto LAB_009c8d08;
          }
LAB_009c8c1c:
          iVar12 = local_68;
          puVar2 = local_70;
          iVar10 = iVar11;
          if (local_68 <= iVar11) {
            iVar10 = local_68;
          }
          if (iVar10 == 0) {
LAB_009c8c60:
            bVar7 = iVar12 != iVar11 && iVar12 < iVar11;
          }
          else {
            puVar3 = &DAT_002bc31a;
            if (puVar16 != (undefined4 *)0x0) {
              puVar3 = puVar16;
            }
            puVar16 = &DAT_002bc31a;
            if (local_70 != (undefined4 *)0x0) {
              puVar16 = local_70;
            }
            uVar8 = memcmp(puVar16,puVar3,(long)iVar10);
            uVar9 = (ulong)uVar8;
            bVar7 = (int)uVar8 < 0;
            if (uVar8 == 0) goto LAB_009c8c60;
          }
          if (bVar7) goto LAB_009c8ba8;
          iVar10 = iVar5;
          if (iVar12 <= iVar5) {
            iVar10 = iVar12;
          }
          if (iVar10 == 0) {
LAB_009c8cb0:
            iVar11 = 0x1000000;
            if (iVar12 < iVar5) {
              iVar11 = -0x1000000;
            }
            iVar10 = 0;
            if (iVar12 != iVar5) {
              iVar10 = iVar11;
            }
          }
          else {
            puVar16 = &DAT_002bc31a;
            if (puVar15 != (undefined4 *)0x0) {
              puVar16 = puVar15;
            }
            puVar15 = &DAT_002bc31a;
            if (puVar2 != (undefined4 *)0x0) {
              puVar15 = puVar2;
            }
            uVar8 = memcmp(puVar15,puVar16,(long)iVar10);
            uVar9 = (ulong)uVar8;
            iVar10 = 0x1000000;
            if ((int)uVar8 < 0) {
              iVar10 = -0x1000000;
            }
            if (uVar8 == 0) goto LAB_009c8cb0;
          }
          if ((0xffffff < iVar10) ||
             ((*(uint *)(lVar13 + lVar17 + 0x28) >> (ulong)(*(uint *)(param_2 + 8) & 0x1f) & 1) == 0
             )) goto LAB_009c8ba8;
          uVar9 = FUN_009c8f3c(uVar9,pcVar1,param_3);
        }
        else {
          puVar2 = &DAT_002bc31a;
          if (puVar15 != (undefined4 *)0x0) {
            puVar2 = puVar15;
          }
          puVar3 = &DAT_002bc31a;
          if (puVar16 != (undefined4 *)0x0) {
            puVar3 = puVar16;
          }
          uVar8 = memcmp(puVar3,puVar2,(long)iVar10);
          uVar9 = (ulong)uVar8;
          if (uVar8 == 0) goto LAB_009c8c14;
          if ((int)uVar8 < 0) goto LAB_009c8c1c;
          iVar12 = 0x1000000;
LAB_009c8d08:
          iVar10 = local_68;
          puVar2 = local_70;
          if (iVar12 < 1) goto LAB_009c8ba8;
          iVar12 = iVar11;
          if (local_68 <= iVar11) {
            iVar12 = local_68;
          }
          if (iVar12 == 0) {
LAB_009c8d60:
            if (iVar10 == iVar11 || iVar11 <= iVar10) {
LAB_009c8d74:
              iVar11 = iVar10;
              if (4 < iVar10) {
                iVar11 = 5;
              }
              if (iVar11 == 0) {
LAB_009c8db4:
                iVar12 = 0x1000000;
                if (iVar10 < 5) {
                  iVar12 = -0x1000000;
                }
                iVar11 = 0;
                if (iVar10 != 5) {
                  iVar11 = iVar12;
                }
              }
              else {
                puVar16 = &DAT_002bc31a;
                if (puVar2 != (undefined4 *)0x0) {
                  puVar16 = puVar2;
                }
                uVar8 = memcmp(puVar16,"23:59",(long)iVar11);
                uVar9 = (ulong)uVar8;
                iVar11 = 0x1000000;
                if ((int)uVar8 < 0) {
                  iVar11 = -0x1000000;
                }
                if (uVar8 == 0) goto LAB_009c8db4;
              }
              if (iVar11 < 0x1000000) {
                if ((*(uint *)(lVar13 + lVar17 + 0x28) >> (ulong)(*(uint *)(param_2 + 8) & 0x1f) & 1
                    ) == 0) goto LAB_009c8ba8;
                uVar9 = FUN_009c8f3c(uVar9,pcVar1,param_3);
                goto LAB_009c8ba4;
              }
            }
          }
          else {
            puVar3 = &DAT_002bc31a;
            if (puVar16 != (undefined4 *)0x0) {
              puVar3 = puVar16;
            }
            puVar16 = &DAT_002bc31a;
            if (local_70 != (undefined4 *)0x0) {
              puVar16 = local_70;
            }
            uVar8 = memcmp(puVar16,puVar3,(long)iVar12);
            uVar9 = (ulong)uVar8;
            if (uVar8 == 0) goto LAB_009c8d60;
            if (-1 < (int)uVar8) goto LAB_009c8d74;
          }
          iVar11 = iVar10;
          if (4 < iVar10) {
            iVar11 = 5;
          }
          if (iVar11 == 0) {
LAB_009c8e3c:
            bVar7 = iVar10 < 5;
          }
          else {
            puVar16 = &DAT_002bc31a;
            if (puVar2 != (undefined4 *)0x0) {
              puVar16 = puVar2;
            }
            uVar8 = memcmp(puVar16,"00:00",(long)iVar11);
            uVar9 = (ulong)uVar8;
            bVar7 = (int)uVar8 < 0;
            if (uVar8 == 0) goto LAB_009c8e3c;
          }
          if (bVar7) goto LAB_009c8ba8;
          iVar11 = iVar5;
          if (iVar10 <= iVar5) {
            iVar11 = iVar10;
          }
          if (iVar11 == 0) {
LAB_009c8e8c:
            iVar12 = 0x1000000;
            if (iVar10 < iVar5) {
              iVar12 = -0x1000000;
            }
            iVar11 = 0;
            if (iVar10 != iVar5) {
              iVar11 = iVar12;
            }
          }
          else {
            puVar16 = &DAT_002bc31a;
            if (puVar15 != (undefined4 *)0x0) {
              puVar16 = puVar15;
            }
            puVar15 = &DAT_002bc31a;
            if (puVar2 != (undefined4 *)0x0) {
              puVar15 = puVar2;
            }
            uVar8 = memcmp(puVar15,puVar16,(long)iVar11);
            uVar9 = (ulong)uVar8;
            iVar11 = 0x1000000;
            if ((int)uVar8 < 0) {
              iVar11 = -0x1000000;
            }
            if (uVar8 == 0) goto LAB_009c8e8c;
          }
          if (0xffffff < iVar11) goto LAB_009c8ba8;
          uVar8 = *(uint *)(param_2 + 8);
          uVar6 = *(uint *)(lVar13 + lVar17 + 0x28);
          if ((uVar6 >> (ulong)(uVar8 & 0x1f) & 1) == 0) {
            iVar10 = 6;
            if (0 < (int)uVar8) {
              iVar10 = -1;
            }
            if ((uVar6 >> (ulong)(iVar10 + uVar8 & 0x1f) & 1) == 0) goto LAB_009c8ba8;
                    /* try { // try from 009c8edc to 009c8ee7 has its CatchHandler @ 009c8f24 */
            uVar9 = FUN_009c8f3c(uVar9,pcVar1,param_3);
          }
          else {
                    /* try { // try from 009c8b98 to 009c8df7 has its CatchHandler @ 009c8f28 */
            uVar9 = FUN_009c8f3c(uVar9,pcVar1,param_3);
          }
        }
LAB_009c8ba4:
        if ((uVar9 & 1) != 0) {
          uVar14 = 1;
          goto LAB_009c8ef0;
        }
      }
LAB_009c8ba8:
      lVar17 = lVar17 + 0x58;
    } while ((ulong)uVar4 * 0x58 != lVar17);
  }
  uVar14 = 0;
LAB_009c8ef0:
  FUN_0121c4d4(&local_70);
  return uVar14;
}

