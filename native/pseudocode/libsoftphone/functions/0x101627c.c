// rea decompile_all
// name: FUN_0101627c
// address: 0x101627c
// body: available
// range: 0x101627c-0x1016507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10164bc to 0x10190b0 FUN_010190b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0101627c(undefined8 *param_1,undefined8 *param_2,int *param_3,char *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  byte *pbVar8;
  bool bVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  char *pcVar16;
  int iVar17;
  undefined8 *puVar18;
  uint local_64;
  
  if (param_3 == (int *)0x0) {
    return 0;
  }
  uVar7 = *param_1;
  if (0 < *param_3) {
    iVar17 = 0;
    puVar18 = *(undefined8 **)(param_3 + 2);
    uVar1 = *(undefined4 *)*param_2;
    do {
      pcVar16 = (char *)*puVar18;
      if (pcVar16 == (char *)0x0) {
        pcVar4 = (char *)0x0;
      }
      else {
        pcVar4 = pcVar16;
        do {
          while( true ) {
            if ((*(uint *)(pcVar4 + 4) >> 0xc & 1) == 0) goto LAB_01016358;
            if ((*(uint *)(pcVar4 + 4) >> 0x12 & 1) == 0) break;
            pcVar4 = (char *)**(undefined8 **)(*(long *)(pcVar4 + 0x20) + 8);
            if (pcVar4 == (char *)0x0) goto LAB_01016358;
          }
          pcVar4 = *(char **)(pcVar4 + 0x10);
        } while (pcVar4 != (char *)0x0);
      }
LAB_01016358:
      if (*param_4 != 'G') {
        if (*pcVar4 == '\x1b') {
          uVar2 = *(uint *)*param_2;
          if (0 < (int)uVar2) {
            uVar6 = 0;
            pbVar8 = *(byte **)(pcVar4 + 8);
            bVar9 = true;
            do {
              pbVar10 = *(byte **)(*(long *)((uint *)*param_2 + 2) + uVar6 * 0x20 + 8);
              if (pbVar10 != (byte *)0x0 && pbVar8 != (byte *)0x0) {
                uVar12 = (ulong)*pbVar10;
                pbVar11 = pbVar8;
                if (*pbVar10 != 0) {
                  do {
                    pbVar10 = pbVar10 + 1;
                    if ((&DAT_002fed8a)[uVar12] != (&DAT_002fed8a)[*pbVar11]) break;
                    uVar12 = (ulong)*pbVar10;
                    pbVar11 = pbVar11 + 1;
                  } while (*pbVar10 != 0);
                }
                uVar5 = uVar6 + 1;
                if ((&DAT_002fed8a)[uVar12] == (&DAT_002fed8a)[*pbVar11]) {
                  if (bVar9) {
                    local_64 = (uint)uVar5;
                    if ((int)local_64 < 1) goto LAB_010162e4;
                    goto LAB_01016300;
                  }
                  break;
                }
              }
              uVar6 = uVar6 + 1;
              bVar9 = (long)uVar6 < (long)(ulong)uVar2;
            } while (uVar6 != uVar2);
          }
        }
        local_64 = 0;
      }
LAB_010162e4:
      iVar3 = FUN_01011f64(pcVar4,&local_64);
      if (iVar3 == 0) {
        *(undefined2 *)((long)puVar18 + 0x1c) = 0;
        iVar3 = FUN_01014628(param_1,pcVar16);
        if (iVar3 != 0) {
          return 1;
        }
        piVar15 = (int *)*param_2;
        if (0 < *piVar15) {
          lVar14 = 0;
          lVar13 = 0;
          do {
            iVar3 = FUN_010108c4(pcVar16,*(undefined8 *)(*(long *)(piVar15 + 2) + lVar14),0xffffffff
                                );
            if (iVar3 == 0) {
              *(short *)((long)puVar18 + 0x1c) = (short)lVar13 + 1;
              piVar15 = (int *)*param_2;
            }
            lVar13 = lVar13 + 1;
            lVar14 = lVar14 + 0x20;
          } while (lVar13 < *piVar15);
        }
      }
      else {
        uVar5 = (ulong)local_64;
        if (local_64 - 0x10000 < 0xffff0001) {
          FUN_00fbc9d8(uVar7,"%r %s BY term out of range - should be between 1 and %d",iVar17 + 1,
                       param_4,uVar1);
          return 1;
        }
LAB_01016300:
        *(short *)((long)puVar18 + 0x1c) = (short)uVar5;
      }
      iVar17 = iVar17 + 1;
      puVar18 = puVar18 + 4;
    } while (iVar17 < *param_3);
  }
  uVar7 = FUN_010190b0(uVar7,param_2,param_3,param_4);
  return uVar7;
}

