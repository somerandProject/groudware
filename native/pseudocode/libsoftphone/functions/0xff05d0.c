// rea decompile_all
// name: FUN_00ff05d0
// address: 0xff05d0
// body: available
// range: 0xff05d0-0xff06d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ff05d0(long param_1,undefined8 param_2,byte *param_3)

{
  long lVar1;
  byte *pbVar2;
  ulong uVar3;
  ulong uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 auStack_44 [4];
  
  if (*(int *)(param_1 + 0x28) < 1) {
    lVar1 = 0;
  }
  else {
    lVar1 = 0;
    uVar6 = 0;
    do {
      uVar3 = (ulong)(uVar6 ^ uVar6 < 2);
      if (param_3 == (byte *)0x0) {
LAB_00ff0698:
        lVar1 = FUN_00ff0b20(*(long *)(*(long *)(param_1 + 0x20) + uVar3 * 0x20 + 0x18) + 0x20,
                             param_2,auStack_44);
        if ((lVar1 != 0) && (lVar1 = *(long *)(lVar1 + 0x10), lVar1 != 0)) {
          return lVar1;
        }
      }
      else {
        pbVar2 = *(byte **)(*(long *)(param_1 + 0x20) + uVar3 * 0x20);
        if (pbVar2 != (byte *)0x0) {
          uVar4 = (ulong)*param_3;
          if (*param_3 != 0) {
            pbVar5 = param_3;
            do {
              pbVar5 = pbVar5 + 1;
              if ((&DAT_002fed8a)[uVar4] != (&DAT_002fed8a)[*pbVar2]) break;
              uVar4 = (ulong)*pbVar5;
              pbVar2 = pbVar2 + 1;
            } while (*pbVar5 != 0);
          }
          if ((&DAT_002fed8a)[uVar4] == (&DAT_002fed8a)[*pbVar2]) goto LAB_00ff0698;
        }
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < *(int *)(param_1 + 0x28));
  }
  return lVar1;
}

