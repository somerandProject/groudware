// rea decompile_all
// name: FUN_00ff1c34
// address: 0xff1c34
// body: available
// range: 0xff1c34-0xff1feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff1c34(long *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  byte *pbVar12;
  ulong uVar13;
  uint *puVar14;
  int iVar15;
  long local_70;
  uint local_68;
  char local_64 [4];
  
  if (0 < (int)param_4) {
    uVar11 = param_4;
    uVar9 = param_3;
    do {
      if (*(int *)((long)param_1 + 0x1c) == 0) {
        return;
      }
      if ((int)uVar9 < 1) {
        FUN_00ff299c(param_1,"%d of %d pages missing from overflow list starting at %d",uVar11,
                     param_4,param_3);
        return;
      }
      if (*(uint *)(param_1 + 3) < uVar9) {
        pcVar8 = "invalid page number %d";
LAB_00ff1fc0:
        FUN_00ff299c(param_1,pcVar8,uVar9);
        return;
      }
      bVar2 = *(byte *)(param_1[2] + (ulong)(uVar9 >> 3));
      uVar4 = 1 << (ulong)(uVar9 & 7);
      if ((uVar4 & bVar2) != 0) {
        pcVar8 = "2nd reference to page %d";
        goto LAB_00ff1fc0;
      }
      *(byte *)(param_1[2] + (ulong)(uVar9 >> 3)) = bVar2 | (byte)uVar4;
      iVar6 = FUN_00fb577c(param_1[1],uVar9,&local_70,0);
      lVar5 = local_70;
      if (iVar6 != 0) {
        pcVar8 = "failed to get page %d";
        goto LAB_00ff1fc0;
      }
      uVar4 = uVar11 - 1;
      puVar14 = *(uint **)(local_70 + 8);
      if (param_2 == 0) {
        if ((*(char *)(*param_1 + 0x21) != '\0') && (1 < uVar11)) {
          uVar11 = (*puVar14 & 0xff00ff00) >> 8 | (*puVar14 & 0xff00ff) << 8;
          uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
          iVar6 = FUN_00fd6a4c(*param_1,uVar11,local_64,&local_68);
          if (iVar6 == 0) {
            if ((local_64[0] != '\x04') || (local_68 != uVar9)) {
              FUN_00ff299c(param_1,"Bad ptr map entry key=%d expected=(%d,%d) got=(%d,%d)",uVar11,4,
                           uVar9);
            }
          }
          else {
            if ((iVar6 == 0xc0a) || (iVar6 == 7)) {
              *(undefined4 *)((long)param_1 + 0x24) = 1;
            }
            FUN_00ff299c(param_1,"Failed to read ptrmap key=%d",uVar11);
          }
        }
      }
      else {
        lVar7 = *param_1;
        uVar1 = puVar14[1];
        if (*(char *)(lVar7 + 0x21) != '\0') {
          iVar6 = FUN_00fd6a4c(lVar7,uVar9,local_64,&local_68);
          if (iVar6 == 0) {
            if ((local_64[0] != '\x02') || (local_68 != 0)) {
              FUN_00ff299c(param_1,"Bad ptr map entry key=%d expected=(%d,%d) got=(%d,%d)",uVar9,2,0
                          );
            }
          }
          else {
            if ((iVar6 == 0xc0a) || (iVar6 == 7)) {
              *(undefined4 *)((long)param_1 + 0x24) = 1;
            }
            FUN_00ff299c(param_1,"Failed to read ptrmap key=%d",uVar9);
          }
          lVar7 = *param_1;
        }
        iVar15 = *(int *)(lVar7 + 0x34);
        iVar6 = iVar15 + 3;
        if (-1 < iVar15) {
          iVar6 = iVar15;
        }
        uVar10 = ((ulong)uVar1 << 0x20 & 0xff00ff00ff00ff00) >> 8 |
                 ((ulong)uVar1 << 0x20 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | uVar10 << 0x10;
        uVar13 = uVar10 >> 0x20;
        iVar15 = (int)(uVar10 >> 0x20);
        if ((iVar6 >> 2) + -2 < iVar15) {
          FUN_00ff299c(param_1,"freelist leaf count too big on page %d",uVar9);
          uVar4 = uVar11 - 2;
        }
        else {
          if (0 < iVar15) {
            pbVar12 = (byte *)((long)puVar14 + 0xb);
            do {
              uVar13 = uVar13 - 1;
              bVar2 = *pbVar12;
              uVar10 = (ulong)pbVar12[-3] << 0x18 | (ulong)pbVar12[-2] << 0x10 |
                       (ulong)pbVar12[-1] << 8 | (ulong)bVar2;
              if (*(char *)(lVar7 + 0x21) != '\0') {
                iVar6 = FUN_00fd6a4c(lVar7,uVar10,local_64,&local_68);
                if (iVar6 == 0) {
                  if ((local_64[0] != '\x02') || (local_68 != 0)) {
                    FUN_00ff299c(param_1,"Bad ptr map entry key=%d expected=(%d,%d) got=(%d,%d)",
                                 uVar10,2,0);
                  }
                }
                else {
                  if ((iVar6 == 0xc0a) || (iVar6 == 7)) {
                    *(undefined4 *)((long)param_1 + 0x24) = 1;
                  }
                  FUN_00ff299c(param_1,"Failed to read ptrmap key=%d",uVar10);
                }
              }
              if ((uint)uVar10 != 0) {
                if (*(uint *)(param_1 + 3) < (uint)uVar10) {
                  pcVar8 = "invalid page number %d";
                }
                else {
                  bVar3 = *(byte *)(param_1[2] + (uVar10 >> 3));
                  uVar9 = 1 << (ulong)(bVar2 & 7);
                  if ((uVar9 & bVar3) == 0) {
                    *(byte *)(param_1[2] + (uVar10 >> 3)) = bVar3 | (byte)uVar9;
                    goto joined_r0x00ff1ef8;
                  }
                  pcVar8 = "2nd reference to page %d";
                }
                FUN_00ff299c(param_1,pcVar8,uVar10);
              }
joined_r0x00ff1ef8:
              if (uVar13 == 0) break;
              lVar7 = *param_1;
              pbVar12 = pbVar12 + 4;
            } while( true );
          }
          uVar4 = uVar4 - iVar15;
        }
      }
      uVar11 = uVar4;
      uVar9 = *puVar14;
      if (lVar5 != 0) {
        FUN_00fd35fc(lVar5);
      }
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
    } while (0 < (int)uVar11);
  }
  return;
}

