// rea decompile_all
// name: FUN_00ff9984
// address: 0xff9984
// body: available
// range: 0xff9984-0xff9c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xff9c84 to 0xff16ac FUN_00ff16ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff9984(undefined8 *param_1,uint *param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  short sVar2;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  ulong uVar11;
  byte *pbVar12;
  char *pcVar13;
  ulong uVar14;
  long lVar15;
  
  puVar10 = (undefined8 *)param_1[0x44];
  if ((puVar10 == (undefined8 *)0x0) || (*(char *)((long)param_1 + 499) != '\0')) goto LAB_00ff9c68;
  if ((*(byte *)((long)puVar10 + 0x46) >> 2 & 1) != 0) {
    FUN_00fbc9d8(param_1,"table \"%s\" has more than one primary key",*puVar10);
    goto LAB_00ff9c68;
  }
  bVar3 = *(byte *)((long)puVar10 + 0x46) | 4;
  *(byte *)((long)puVar10 + 0x46) = bVar3;
  if (param_2 == (uint *)0x0) {
    uVar11 = (long)*(short *)((long)puVar10 + 0x3e) - 1;
    lVar15 = puVar10[1] + uVar11 * 0x30;
    pbVar12 = *(byte **)(lVar15 + 0x18);
    *(byte *)(lVar15 + 0x2b) = *(byte *)(lVar15 + 0x2b) | 1;
LAB_00ff9b18:
    if (pbVar12 != (byte *)0x0) {
      uVar14 = (ulong)*pbVar12;
      if (*pbVar12 == 0) {
        pcVar13 = "INTEGER";
      }
      else {
        pcVar13 = "INTEGER";
        do {
          pbVar12 = pbVar12 + 1;
          if ((&DAT_002fed8a)[uVar14] != (&DAT_002fed8a)[(byte)*pcVar13]) break;
          uVar14 = (ulong)*pbVar12;
          pcVar13 = pcVar13 + 1;
        } while (*pbVar12 != 0);
      }
      if ((&DAT_002fed8a)[uVar14] == (&DAT_002fed8a)[(byte)*pcVar13] && param_5 == 0) {
        *(short *)((long)puVar10 + 0x3c) = (short)uVar11;
        *(char *)((long)puVar10 + 0x47) = (char)param_3;
        *(byte *)((long)puVar10 + 0x46) = bVar3 | (byte)(param_4 << 3);
        if (param_2 != (uint *)0x0) {
          *(undefined1 *)(param_1 + 0x3e) = *(undefined1 *)(*(long *)(param_2 + 2) + 0x18);
        }
        goto LAB_00ff9c68;
      }
    }
  }
  else {
    uVar1 = *param_2;
    if (0 < (int)uVar1) {
      uVar14 = 0;
      pbVar12 = (byte *)0x0;
      sVar2 = *(short *)((long)puVar10 + 0x3e);
      do {
        if (sVar2 < 1) {
          uVar11 = 0;
        }
        else {
          uVar11 = 0;
          pbVar5 = *(byte **)(*(long *)(param_2 + 2) + uVar14 * 0x20 + 8);
          do {
            pbVar7 = *(byte **)(puVar10[1] + uVar11 * 0x30);
            if (pbVar5 == (byte *)0x0) {
              if (pbVar7 == (byte *)0x0) {
LAB_00ff9aa0:
                lVar15 = puVar10[1] + (uVar11 & 0xffffffff) * 0x30;
                pbVar12 = *(byte **)(lVar15 + 0x18);
                *(byte *)(lVar15 + 0x2b) = *(byte *)(lVar15 + 0x2b) | 1;
                goto LAB_00ff99fc;
              }
            }
            else if (pbVar7 != (byte *)0x0) {
              uVar8 = (ulong)*pbVar5;
              if (*pbVar5 != 0) {
                pbVar9 = pbVar5;
                do {
                  pbVar9 = pbVar9 + 1;
                  if ((&DAT_002fed8a)[uVar8] != (&DAT_002fed8a)[*pbVar7]) break;
                  uVar8 = (ulong)*pbVar9;
                  pbVar7 = pbVar7 + 1;
                } while (*pbVar9 != 0);
              }
              if ((&DAT_002fed8a)[uVar8] == (&DAT_002fed8a)[*pbVar7]) goto LAB_00ff9aa0;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 != (long)sVar2);
          uVar11 = (long)sVar2 & 0xffffffff;
        }
LAB_00ff99fc:
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar1);
      if (uVar1 == 1) goto LAB_00ff9b18;
    }
  }
  if (param_4 == 0) {
    lVar15 = param_1[2];
    if (lVar15 != 0) {
      uVar4 = FUN_00ff4408(lVar15,0x9c,0,0,0);
      *(undefined4 *)((long)param_1 + 0x1d4) = uVar4;
    }
    lVar6 = FUN_00ff9c88(param_1,0,0,0,param_2,param_3,0,0,param_5,0);
    if ((lVar6 == 0) || (*(byte *)(lVar6 + 0x5b) = *(byte *)(lVar6 + 0x5b) & 0xfc | 2, lVar15 == 0))
    {
      param_2 = (uint *)0x0;
    }
    else {
      uVar1 = *(uint *)(lVar15 + 0x3c);
      if (*(uint *)((long)param_1 + 0x1d4) < uVar1) {
        *(uint *)(*(long *)(lVar15 + 8) + (ulong)*(uint *)((long)param_1 + 0x1d4) * 0x18 + 8) =
             uVar1;
      }
      param_2 = (uint *)0x0;
      *(uint *)(*(long *)(lVar15 + 0x30) + 100) = uVar1 - 1;
    }
  }
  else {
    FUN_00fbc9d8(param_1,"AUTOINCREMENT is only allowed on an INTEGER PRIMARY KEY");
  }
LAB_00ff9c68:
  FUN_00ff16ac(*param_1,param_2);
  return;
}

