// rea decompile_all
// name: FUN_011cc588
// address: 0x11cc588
// body: available
// range: 0x11cc588-0x11cc69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_011cc588(long *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 local_70;
  int local_68;
  long local_60;
  int iStack_58;
  undefined4 uStack_54;
  long local_50;
  undefined8 uStack_48;
  
  local_60 = *param_1;
  iStack_58 = (int)param_1[1];
  uStack_48 = CONCAT44(uStack_54,iStack_58);
  local_68 = 0;
  local_70 = 0xfffd0000fffd;
  local_50 = local_60;
  local_68 = FUN_012238e0((ulong)&local_70 | 4,&local_50);
  if (iStack_58 != 0) {
    iVar5 = 0;
    iVar4 = 1;
    iVar6 = 0x30;
    do {
      if ((local_68 != 0) && (local_70._4_4_ >> 0x10 == 0)) {
        iVar2 = iVar6 + 0x10;
        iVar5 = iVar5 + 0x10;
        if (0x450 < iVar6) {
          iVar4 = iVar4 + 1;
        }
        bVar1 = iVar6 < 0x451;
        iVar6 = 0x40;
        if (bVar1) {
          iVar6 = iVar2;
        }
      }
      iVar2 = local_68;
      if (local_68 < 2) {
        iVar2 = 1;
      }
      iVar3 = iStack_58;
      if (iVar2 <= iStack_58) {
        iVar3 = iVar2;
      }
      iStack_58 = iStack_58 - iVar3;
      local_60 = local_60 + iVar3;
      uStack_48 = CONCAT44(uStack_54,iStack_58);
      local_70 = CONCAT44((undefined4)local_70,(undefined4)local_70);
      local_50 = local_60;
      local_68 = FUN_012238e0((ulong)&local_70 | 4,&local_50);
    } while (iStack_58 != 0);
    if (0x460 < iVar5) {
      return iVar4;
    }
  }
  return 1;
}

