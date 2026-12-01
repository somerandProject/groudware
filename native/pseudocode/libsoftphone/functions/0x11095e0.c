// rea decompile_all
// name: FUN_011095e0
// address: 0x11095e0
// body: available
// range: 0x11095e0-0x11096e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011095e0(long *param_1)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  long local_60;
  int iStack_58;
  undefined4 uStack_54;
  long local_50;
  undefined8 uStack_48;
  undefined8 local_38;
  
  iVar1 = (int)param_1[1];
  iVar4 = iVar1 + -3;
  if (2 < iVar1) {
    uVar2 = (ulong)(iVar1 - 2);
    do {
      local_60 = *param_1;
      uVar5 = uVar2 - 1;
      if ((*(char *)(local_60 + uVar2 + -1) == '%') &&
         (*(byte *)(local_60 + uVar2) - 0x30 < 10 ||
          (*(byte *)(local_60 + uVar2) & 0xffffffdf) - 0x41 < 6)) {
        local_60 = local_60 + uVar2;
        if ((*(byte *)(local_60 + 1) - 0x30 < 10) ||
           ((*(byte *)(local_60 + 1) & 0xffffffdf) - 0x41 < 6)) {
          iStack_58 = 2;
          uStack_48 = CONCAT44(uStack_54,2);
          local_38 = 0;
          local_50 = local_60;
          uVar2 = FUN_01051e50(&local_38,0,0xff,&local_50,&local_60);
          if (((uVar2 & 1) == 0) || (iStack_58 != 0)) {
            uVar3 = 0x20;
          }
          else {
            uVar3 = local_38;
          }
          FUN_0121d480(param_1,iVar4,3,uVar3,1);
        }
      }
      iVar4 = iVar4 + -1;
      uVar2 = uVar5;
    } while ((int)uVar5 != 0);
  }
  return param_1;
}

