// rea decompile_all
// name: FUN_00c18eac
// address: 0xc18eac
// body: available
// range: 0xc18eac-0xc18fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc18fa8 to 0x121c350 FUN_0121c350 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c18eac(undefined8 param_1,long param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *local_30;
  undefined4 local_28;
  
  uVar5 = *(uint *)(param_2 + 0xe8);
  uVar3 = *param_3;
  uVar4 = param_3[1];
  lVar8 = *(long *)(param_2 + 0xe0);
  if ((int)uVar5 < 1) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    uVar10 = uVar5;
    do {
      uVar7 = uVar10 >> 1;
      iVar2 = uVar7 + uVar9;
      uVar6 = *(uint *)(lVar8 + (long)iVar2 * 0x18 + 4);
      if (uVar6 == uVar4) {
        uVar6 = *(uint *)(lVar8 + (long)iVar2 * 0x18);
        bVar1 = uVar6 != uVar3 && uVar6 < uVar3;
      }
      else {
        bVar1 = (int)uVar6 < (int)uVar4;
      }
      uVar6 = uVar10 + ~uVar7;
      uVar10 = uVar7;
      if (bVar1) {
        uVar9 = iVar2 + 1;
        uVar10 = uVar6;
      }
    } while (0 < (int)uVar10);
  }
  if (((uVar9 == uVar5) || (*(uint *)(lVar8 + (long)(int)uVar9 * 0x18 + 4) != uVar4)) ||
     (*(uint *)(lVar8 + (long)(int)uVar9 * 0x18) != uVar3)) {
    lVar8 = FUN_00c18fd8();
    if (lVar8 == 0) {
      local_28 = 0;
      local_30 = &DAT_002bc31a;
      FUN_0121c414(param_1,&local_30);
      return;
    }
    lVar8 = lVar8 + 0x10;
  }
  else {
    lVar8 = lVar8 + (long)(int)uVar9 * 0x18 + 8;
  }
  FUN_0121c350(param_1,lVar8,0,0x7fffffff);
  return;
}

