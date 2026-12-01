// rea decompile_all
// name: FUN_0100fe9c
// address: 0x100fe9c
// body: available
// range: 0x100fe9c-0x100ff9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100ff00 to 0x1010154 FUN_01010154 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100fe9c(undefined8 param_1,long param_2,undefined8 param_3,uint param_4,undefined4 param_5
                 )

{
  uint uVar1;
  long lVar2;
  ushort *puVar3;
  undefined4 uVar4;
  long lVar5;
  
  if (((int)param_4 < 0) || ((int)*(short *)(param_2 + 0x3c) == param_4)) {
    FUN_00ff4408(param_1,0x67,param_3,param_5,0);
  }
  else {
    uVar4 = 0x2f;
    if ((*(byte *)(param_2 + 0x46) & 0x10) != 0) {
      uVar4 = 0x96;
    }
    uVar1 = param_4;
    if ((*(byte *)(param_2 + 0x46) >> 5 & 1) != 0) {
      for (lVar2 = *(long *)(param_2 + 0x10); (lVar2 != 0 && ((*(byte *)(lVar2 + 0x5b) & 3) != 2));
          lVar2 = *(long *)(lVar2 + 0x28)) {
      }
      if ((ulong)*(ushort *)(lVar2 + 0x58) != 0) {
        lVar5 = 0;
        puVar3 = *(ushort **)(lVar2 + 8);
        do {
          if ((uint)*puVar3 == (param_4 & 0xffff)) {
            uVar1 = (int)lVar5 >> 0x10;
            goto LAB_0100ff7c;
          }
          lVar5 = lVar5 + 0x10000;
          puVar3 = puVar3 + 1;
        } while ((ulong)*(ushort *)(lVar2 + 0x58) * 0x10000 != lVar5);
      }
      uVar1 = 0xffffffff;
    }
LAB_0100ff7c:
    FUN_00ff4408(param_1,uVar4,param_3,uVar1,param_5);
  }
  if ((int)param_4 < 0) {
    return;
  }
  FUN_01010154(param_1,param_2,param_4,param_5);
  return;
}

