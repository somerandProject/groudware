// rea decompile_all
// name: FUN_0118a1cc
// address: 0x118a1cc
// body: available
// range: 0x118a1cc-0x118a2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0118a1cc(long *param_1,long *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  
  iVar3 = (int)param_1[1];
  local_58 = (int)param_2[1];
  if (iVar3 < local_58) {
    iVar1 = *(int *)((long)param_1 + 0xc);
    *(undefined4 *)(param_2 + 1) = 0;
    lVar4 = *param_2;
    *param_2 = 0;
    if (iVar1 < local_58) {
      local_50 = lVar4;
      local_48 = local_58;
      FUN_0118a450(param_1,&local_50);
    }
    else {
      uVar6 = (ulong)(uint)(local_58 - iVar3);
      if (local_58 - iVar3 != 0) {
        lVar5 = lVar4 + (long)iVar3 * 0x18 + 8;
        do {
          puVar2 = (undefined1 *)(*param_1 + (long)iVar3 * 0x18);
          *puVar2 = *(undefined1 *)(lVar5 + -8);
          FUN_008f20c8(puVar2 + 8,lVar5);
          uVar6 = uVar6 - 1;
          lVar5 = lVar5 + 0x18;
          iVar3 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar3;
        } while (uVar6 != 0);
      }
      FUN_0118a38c(*param_1,lVar4);
    }
  }
  else {
    local_60 = *param_2;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    FUN_0118a2bc(param_1,&local_60);
  }
  return param_1;
}

