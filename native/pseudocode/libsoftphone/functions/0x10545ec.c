// rea decompile_all
// name: FUN_010545ec
// address: 0x10545ec
// body: available
// range: 0x10545ec-0x105471f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_010545ec(long *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar2 = param_2[6];
  uVar4 = uVar2 + 3;
  if (-1 < (int)uVar2) {
    uVar4 = uVar2;
  }
  FUN_0121cf3c(*param_1,*(int *)(*param_1 + 8) + (uVar2 - (uVar4 >> 2)) * 4);
  if (param_2[6] == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    iVar5 = param_2[2];
    do {
      if (iVar5 == 0) {
        iVar6 = iVar6 + 1;
      }
      uVar4 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
      uVar2 = uVar4 >> 0x10 | uVar4 << 0x10;
      FUN_0121d138(*param_1,uVar2,1);
      FUN_0121d138(*param_1,uVar2 >> 8,1);
      FUN_0121d138(*param_1,uVar4 & 0xffff,1);
      FUN_0121d138(*param_1,(uVar4 & 0xffff) >> 8,1);
      iVar5 = param_2[2];
      iVar3 = param_2[6];
      if (iVar5 < 2) {
        iVar5 = 1;
      }
      iVar1 = iVar3;
      if (iVar5 <= iVar3) {
        iVar1 = iVar5;
      }
      param_2[6] = iVar3 - iVar1;
      *(long *)(param_2 + 4) = *(long *)(param_2 + 4) + (long)iVar1;
      uStack_58 = *(undefined8 *)(param_2 + 6);
      local_60 = *(undefined8 *)(param_2 + 4);
      param_2[1] = *param_2;
      iVar5 = FUN_012238e0(param_2 + 1,&local_60);
      param_2[2] = iVar5;
    } while (param_2[6] != 0);
  }
  return iVar6;
}

