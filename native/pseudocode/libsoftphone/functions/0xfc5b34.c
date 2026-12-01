// rea decompile_all
// name: FUN_00fc5b34
// address: 0xfc5b34
// body: available
// range: 0xfc5b34-0xfc5ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00fc5b34(long param_1,byte *param_2,int param_3,undefined8 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  long lVar9;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  if (0 < (int)*(uint *)(param_1 + 0x28)) {
    uVar5 = 0;
    do {
      lVar9 = *(long *)(*(long *)(param_1 + 0x20) + uVar5 * 0x20 + 8);
      if (lVar9 != 0) {
        if (param_2 == (byte *)0x0) {
LAB_00fc5c34:
          if ((*(char *)(lVar9 + 0x11) != '\0') &&
             (*(int *)(lVar9 + 0x14) = *(int *)(lVar9 + 0x14) + 1, *(char *)(lVar9 + 0x12) == '\0'))
          {
            FUN_00fd3bb8(lVar9);
          }
          plVar4 = *(long **)(**(long **)(lVar9 + 8) + 0x48);
          if (param_3 == 7) {
            uVar3 = 0;
            *param_4 = plVar4;
            cVar1 = *(char *)(lVar9 + 0x11);
          }
          else if (*plVar4 == 0) {
            uVar3 = 0xc;
            cVar1 = *(char *)(lVar9 + 0x11);
          }
          else {
            uVar3 = (**(code **)(*plVar4 + 0x50))(plVar4,param_3,param_4);
            cVar1 = *(char *)(lVar9 + 0x11);
          }
          if ((cVar1 != '\0') &&
             (iVar2 = *(int *)(lVar9 + 0x14) + -1, *(int *)(lVar9 + 0x14) = iVar2, iVar2 == 0)) {
            FUN_00fd3ca0(lVar9);
          }
          goto LAB_00fc5c08;
        }
        pbVar6 = *(byte **)(*(long *)(param_1 + 0x20) + uVar5 * 0x20);
        if (pbVar6 != (byte *)0x0) {
          uVar7 = (ulong)*param_2;
          if (*param_2 != 0) {
            pbVar8 = param_2;
            do {
              pbVar8 = pbVar8 + 1;
              if ((&DAT_002fed8a)[uVar7] != (&DAT_002fed8a)[*pbVar6]) break;
              uVar7 = (ulong)*pbVar8;
              pbVar6 = pbVar6 + 1;
            } while (*pbVar8 != 0);
          }
          if ((&DAT_002fed8a)[uVar7] == (&DAT_002fed8a)[*pbVar6]) goto LAB_00fc5c34;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != *(uint *)(param_1 + 0x28));
  }
  uVar3 = 1;
LAB_00fc5c08:
  if (*(long *)(param_1 + 0x18) != 0) {
    (*DAT_0141bc70)();
  }
  return uVar3;
}

