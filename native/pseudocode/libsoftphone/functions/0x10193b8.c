// rea decompile_all
// name: FUN_010193b8
// address: 0x10193b8
// body: available
// range: 0x10193b8-0x10195b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_010193b8(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  byte *pbVar3;
  long *plVar4;
  undefined8 *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  
  if (*(long *)(param_2 + 8) == 0) {
    plVar4 = (long *)(param_2 + 0x10);
    lVar2 = *param_1;
  }
  else {
    lVar2 = *param_1;
    uVar6 = *(uint *)(lVar2 + 0x28);
    if ((int)uVar6 < 1) {
      uVar6 = 0;
    }
    else {
      uVar9 = 0;
      plVar4 = (long *)(*(long *)(lVar2 + 0x20) + 0x18);
      do {
        if (*plVar4 == *(long *)(param_2 + 8)) {
          uVar6 = (uint)uVar9;
          break;
        }
        uVar9 = uVar9 + 1;
        plVar4 = plVar4 + 4;
      } while (uVar6 != uVar9);
    }
    plVar4 = (long *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar6 * 0x20);
  }
  lVar11 = *plVar4;
  uVar10 = *(undefined8 *)(param_2 + 0x18);
  if (*(char *)(lVar2 + 0xa1) == '\0') {
    iVar1 = FUN_00fc56c0(lVar2,param_1 + 1);
    if (iVar1 != 0) {
      lVar2 = 0;
      *(int *)(param_1 + 3) = iVar1;
      *(int *)((long)param_1 + 0x4c) = *(int *)((long)param_1 + 0x4c) + 1;
      goto LAB_010194d8;
    }
    lVar2 = *param_1;
  }
  lVar2 = FUN_00fc57d8(lVar2,uVar10,lVar11);
  if (lVar2 == 0) {
    if (lVar11 == 0) {
      FUN_00fbc9d8(param_1,"%s: %s","no such table",uVar10);
    }
    else {
      FUN_00fbc9d8(param_1,"%s: %s.%s","no such table",lVar11,uVar10);
    }
    lVar2 = 0;
    *(undefined1 *)((long)param_1 + 0x1d) = 1;
  }
LAB_010194d8:
  FUN_00faebac(*param_1,*(undefined8 *)(param_2 + 0x28));
  *(long *)(param_2 + 0x28) = lVar2;
  if (lVar2 != 0) {
    pbVar3 = *(byte **)(param_2 + 0x68);
    *(short *)(lVar2 + 0x40) = *(short *)(lVar2 + 0x40) + 1;
    if (pbVar3 != (byte *)0x0) {
      for (puVar5 = *(undefined8 **)(lVar2 + 0x10); puVar5 != (undefined8 *)0x0;
          puVar5 = (undefined8 *)puVar5[5]) {
        pbVar7 = (byte *)*puVar5;
        if (pbVar7 != (byte *)0x0) {
          uVar9 = (ulong)*pbVar7;
          pbVar8 = pbVar3;
          if (*pbVar7 != 0) {
            do {
              pbVar7 = pbVar7 + 1;
              if ((&DAT_002fed8a)[uVar9] != (&DAT_002fed8a)[*pbVar8]) break;
              uVar9 = (ulong)*pbVar7;
              pbVar8 = pbVar8 + 1;
            } while (*pbVar7 != 0);
          }
          if ((&DAT_002fed8a)[uVar9] == (&DAT_002fed8a)[*pbVar8]) {
            *(undefined8 **)(param_2 + 0x70) = puVar5;
            return lVar2;
          }
        }
      }
      FUN_00fbc9d8(param_1,"no such index: %s",pbVar3,0);
      lVar2 = 0;
      *(undefined1 *)((long)param_1 + 0x1d) = 1;
    }
  }
  return lVar2;
}

