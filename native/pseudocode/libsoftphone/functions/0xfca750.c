// rea decompile_all
// name: FUN_00fca750
// address: 0xfca750
// body: available
// range: 0xfca750-0xfca7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00fca750(long param_1,ushort param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  ulong local_40;
  long lStack_38;
  long lStack_30;
  undefined8 uStack_28;
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x10) + 0x20);
  if (*(int *)(lVar2 + 0x18) < 0) {
    uVar3 = 0;
  }
  else {
    lStack_38 = (long)param_3;
    lStack_30 = (long)param_4;
    uStack_28 = 0;
    local_40 = (ulong)param_2;
    uVar3 = 6;
    if ((*(ushort *)(param_1 + 0x1e) & 0x200) != 0) {
      uVar3 = 7;
    }
    iVar1 = (*(code *)PTR_fcntl_0141c0e0)(*(undefined4 *)(lVar2 + 0x18),uVar3,&local_40);
    uVar3 = 5;
    if (iVar1 != -1) {
      uVar3 = 0;
    }
    *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) & 0xfdff;
  }
  return uVar3;
}

