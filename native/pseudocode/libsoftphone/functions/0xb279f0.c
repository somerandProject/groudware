// rea decompile_all
// name: FUN_00b279f0
// address: 0xb279f0
// body: available
// range: 0xb279f0-0xb27b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b279f0(long *param_1,long *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long local_50;
  int local_48;
  
  iVar3 = (int)param_1[1];
  iVar4 = (int)param_2[1];
  if (iVar3 < iVar4) {
    iVar1 = *(int *)((long)param_1 + 0xc);
    *(undefined4 *)(param_2 + 1) = 0;
    lVar5 = *param_2;
    *param_2 = 0;
    if (iVar1 < iVar4) {
      local_50 = lVar5;
      local_48 = iVar4;
      FUN_00b27ccc(param_1,&local_50);
    }
    else {
      uVar7 = (ulong)(uint)(iVar4 - iVar3);
      if (iVar4 - iVar3 != 0) {
        lVar6 = lVar5 + (long)iVar3 * 0x18 + 8;
        do {
          puVar2 = (undefined4 *)(*param_1 + (long)iVar3 * 0x18);
          *puVar2 = *(undefined4 *)(lVar6 + -8);
          FUN_008b1450(puVar2 + 2,lVar6);
          uVar7 = uVar7 - 1;
          lVar6 = lVar6 + 0x18;
          iVar3 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar3;
        } while (uVar7 != 0);
      }
      FUN_00b27b40(*param_1,lVar5);
    }
  }
  else {
    lVar5 = *param_2;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    iVar1 = iVar4;
    if (iVar3 <= iVar4) {
      iVar1 = iVar3;
    }
    FUN_00b27b40(*param_1,lVar5,iVar1);
    iVar3 = (int)param_1[1];
    if (iVar3 != iVar4) {
      *(int *)(param_1 + 1) = iVar3 + -1;
      FUN_008b0f34(*param_1 + (long)(iVar3 + -1) * 0x18 + 8);
      if (iVar3 - iVar4 != 1) {
        iVar4 = iVar4 - iVar3;
        do {
          iVar4 = iVar4 + 1;
          lVar5 = (long)(int)param_1[1] + -1;
          *(int *)(param_1 + 1) = (int)lVar5;
          FUN_008b0f34(*param_1 + lVar5 * 0x18 + 8);
        } while (iVar4 != -1);
      }
    }
  }
  return param_1;
}

