// rea decompile_all
// name: FUN_01017e3c
// address: 0x1017e3c
// body: available
// range: 0x1017e3c-0x10181bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01017e3c(long *param_1,uint *param_2,undefined2 *param_3,undefined8 *param_4)

{
  char *pcVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  byte *pbVar14;
  long lVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  int iVar20;
  
  lVar18 = *param_1;
  if (param_2 == (uint *)0x0) {
    puVar6 = (undefined8 *)0x0;
    uVar11 = 0;
    *param_3 = 0;
    *param_4 = 0;
    cVar4 = *(char *)(lVar18 + 0x51);
  }
  else {
    uVar11 = *param_2;
    puVar6 = (undefined8 *)FUN_00fb9b4c(lVar18,(long)(int)uVar11 * 0x30);
    pcVar1 = (char *)(lVar18 + 0x51);
    *param_3 = (short)uVar11;
    *param_4 = puVar6;
    if ((int)uVar11 < 1) {
      uVar11 = 0;
      cVar4 = *pcVar1;
    }
    else {
      uVar19 = 0;
      puVar17 = puVar6;
      do {
        lVar9 = *(long *)(param_2 + 2);
        for (pcVar12 = *(char **)(lVar9 + uVar19 * 0x20); pcVar12 != (char *)0x0;
            pcVar12 = *(char **)(pcVar12 + 0x10)) {
          while( true ) {
            if ((*(uint *)(pcVar12 + 4) >> 0xc & 1) == 0) goto LAB_01017f20;
            if ((*(uint *)(pcVar12 + 4) >> 0x12 & 1) == 0) break;
            pcVar12 = (char *)**(undefined8 **)(*(long *)(pcVar12 + 0x20) + 8);
            if (pcVar12 == (char *)0x0) goto LAB_01017f20;
          }
        }
LAB_01017f20:
        if (*(long *)(lVar9 + uVar19 * 0x20 + 8) == 0) {
          for (; cVar4 = *pcVar12, cVar4 == 'z'; pcVar12 = *(char **)(pcVar12 + 0x18)) {
          }
          if (cVar4 == '\x1b') {
            pcVar12 = *(char **)(pcVar12 + 8);
          }
          else if ((cVar4 == -0x66) && (lVar15 = *(long *)(pcVar12 + 0x40), lVar15 != 0)) {
            uVar5 = *(ushort *)(pcVar12 + 0x30);
            if (((short)uVar5 < 0) && (uVar5 = *(ushort *)(lVar15 + 0x3c), (short)uVar5 < 0)) {
              pcVar12 = "rowid";
            }
            else {
              pcVar12 = *(char **)(*(long *)(lVar15 + 8) + (ulong)uVar5 * 0x30);
            }
          }
          else {
            pcVar12 = *(char **)(lVar9 + uVar19 * 0x20 + 0x10);
          }
          pbVar7 = (byte *)FUN_00fbcaf4(lVar18,&DAT_0027c3ec,pcVar12);
        }
        else {
          pbVar7 = (byte *)FUN_00fb9830(lVar18);
        }
        if (*pcVar1 != '\0') {
          FUN_00faf0e0(lVar18,pbVar7);
          uVar11 = (uint)uVar19;
          cVar4 = *pcVar1;
          goto joined_r0x01018168;
        }
        if (pbVar7 == (byte *)0x0) {
          uVar8 = 0;
        }
        else {
          uVar8 = 0xffffffff;
          pbVar13 = pbVar7;
          do {
            bVar3 = *pbVar13;
            uVar8 = uVar8 + 1;
            pbVar13 = pbVar13 + 1;
          } while (bVar3 != 0);
          uVar8 = uVar8 & 0x3fffffff;
        }
        if (uVar19 != 0) {
          iVar10 = 0;
          iVar20 = 0;
          do {
            pbVar13 = (byte *)puVar6[(long)iVar10 * 6];
            if (pbVar13 == (byte *)0x0) {
              if (pbVar7 == (byte *)0x0) {
LAB_010180c8:
                lVar9 = 0;
                do {
                  lVar15 = lVar9;
                  iVar10 = (int)lVar15;
                  if ((int)(uVar8 + iVar10) < 3) {
                    if ((int)(uVar8 + iVar10) < 1) goto LAB_0101800c;
                    break;
                  }
                  lVar9 = lVar15 + -1;
                } while (0xfffffffffffffff5 < (ulong)pbVar7[lVar15 + (ulong)uVar8 + -1] - 0x3a);
                uVar2 = (uVar8 - 1) + iVar10;
                if (pbVar7[lVar15 + (ulong)(uVar8 - 1)] != 0x3a) {
                  uVar2 = uVar8;
                }
                uVar8 = uVar2;
LAB_0101800c:
                iVar20 = iVar20 + 1;
                pbVar7[(int)uVar8] = 0;
                pbVar13 = (byte *)FUN_00fbcaf4(lVar18,"%s:%d",pbVar7,iVar20);
                FUN_00faf0e0(lVar18,pbVar7);
                if (pbVar13 == (byte *)0x0) {
                  pbVar7 = (byte *)0x0;
                  break;
                }
                iVar10 = -1;
                pbVar7 = pbVar13;
              }
            }
            else if (pbVar7 != (byte *)0x0) {
              uVar16 = (ulong)*pbVar13;
              pbVar14 = pbVar7;
              if (*pbVar13 != 0) {
                do {
                  pbVar13 = pbVar13 + 1;
                  if ((&DAT_002fed8a)[uVar16] != (&DAT_002fed8a)[*pbVar14]) break;
                  uVar16 = (ulong)*pbVar13;
                  pbVar14 = pbVar14 + 1;
                } while (*pbVar13 != 0);
              }
              if ((&DAT_002fed8a)[uVar16] == (&DAT_002fed8a)[*pbVar14]) goto LAB_010180c8;
            }
            iVar10 = iVar10 + 1;
          } while ((long)iVar10 < (long)uVar19);
        }
        *puVar17 = pbVar7;
        uVar19 = uVar19 + 1;
        puVar17 = puVar17 + 6;
      } while (uVar19 != uVar11);
      cVar4 = *pcVar1;
    }
  }
joined_r0x01018168:
  if (cVar4 != '\0') {
    if (uVar11 != 0) {
      uVar19 = (ulong)uVar11;
      puVar17 = puVar6;
      do {
        FUN_00faf0e0(lVar18,*puVar17);
        uVar19 = uVar19 - 1;
        puVar17 = puVar17 + 6;
      } while (uVar19 != 0);
    }
    FUN_00faf0e0(lVar18,puVar6);
    *param_4 = 0;
    *param_3 = 0;
  }
  return;
}

