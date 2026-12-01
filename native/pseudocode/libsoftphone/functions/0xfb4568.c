// rea decompile_all
// name: FUN_00fb4568
// address: 0xfb4568
// body: available
// range: 0xfb4568-0xfb47b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fb4568(undefined8 param_1,undefined8 *param_2,byte *param_3)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 local_48;
  
  if (param_3 != (byte *)0x0) {
    lVar6 = 0;
    do {
      pbVar7 = param_3 + lVar6;
      lVar6 = lVar6 + 1;
    } while (*pbVar7 != 0);
    uVar12 = (ulong)(*(int *)(param_2 + 5) - 1);
    if (0 < *(int *)(param_2 + 5)) {
      lVar5 = param_2[4];
      puVar4 = (undefined8 *)(lVar5 + uVar12 * 0x20);
      do {
        pbVar7 = (byte *)*puVar4;
        iVar3 = (int)uVar12;
        if (pbVar7 != (byte *)0x0) {
          lVar9 = 0;
          do {
            pbVar8 = pbVar7 + lVar9;
            lVar9 = lVar9 + 1;
          } while (*pbVar8 != 0);
          if ((((int)lVar9 - 1U ^ (int)lVar6 - 1U) & 0x3fffffff) == 0) {
            uVar10 = (ulong)*pbVar7;
            pbVar8 = param_3;
            if (*pbVar7 != 0) {
              do {
                pbVar7 = pbVar7 + 1;
                if ((&DAT_002fed8a)[uVar10] != (&DAT_002fed8a)[*pbVar8]) break;
                uVar10 = (ulong)*pbVar7;
                pbVar8 = pbVar8 + 1;
              } while (*pbVar7 != 0);
            }
            if ((&DAT_002fed8a)[uVar10] == (&DAT_002fed8a)[*pbVar8]) {
              if (iVar3 == 1) {
                puVar4 = (undefined8 *)FUN_00fb9b4c(param_1,0x288);
                if (puVar4 == (undefined8 *)0x0) {
                  FUN_00fb4388(param_1,7,"out of memory");
                  return 0;
                }
                lVar6 = param_2[4];
                *puVar4 = param_2;
                if ((*(long *)(lVar6 + 0x28) == 0) && (*(char *)((long)puVar4 + 0x1f2) == '\0')) {
                  iVar3 = FUN_00fcadd4(*param_2,0,param_2,&local_48,0,0x21e);
                  if (iVar3 == 0) {
                    uVar1 = *(undefined4 *)(param_2 + 0xb);
                    *(undefined8 *)(param_2[4] + 0x28) = local_48;
                    iVar3 = FUN_00fc6a80(local_48,uVar1,0xffffffff,0);
                    if (iVar3 != 7) goto LAB_00fb4688;
                    iVar3 = *(int *)(puVar4 + 3);
                    *(undefined1 *)((long)param_2 + 0x51) = 1;
                  }
                  else {
                    FUN_00fbc9d8(puVar4,
                                 "unable to open a temporary database file for storing temporary tables"
                                );
                    *(int *)(puVar4 + 3) = iVar3;
                  }
                  FUN_00fb4388(param_1,iVar3,&DAT_0027c3ec,puVar4[1]);
                  bVar2 = false;
                }
                else {
LAB_00fb4688:
                  bVar2 = true;
                }
                FUN_00faf0e0(param_1,puVar4[1]);
                uVar11 = *puVar4;
                FUN_00faf0e0(uVar11,puVar4[0x10]);
                FUN_00ff16ac(uVar11,puVar4[0x2a]);
                FUN_00faf0e0(param_1,puVar4);
                if (!bVar2) {
                  return 0;
                }
                lVar5 = param_2[4];
LAB_00fb46d0:
                return *(undefined8 *)(lVar5 + uVar12 * 0x20 + 8);
              }
              if (-1 < iVar3) goto LAB_00fb46d0;
              break;
            }
          }
        }
        puVar4 = puVar4 + -4;
        uVar12 = (ulong)(iVar3 - 1);
      } while (0 < iVar3);
    }
  }
  FUN_00fb4388(param_1,1,"unknown database %s");
  return 0;
}

