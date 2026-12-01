// rea decompile_all
// name: FUN_00b135ac
// address: 0xb135ac
// body: available
// range: 0xb135ac-0xb13683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b135ac(long param_1,undefined8 param_2)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined8 uStack_38;
  long local_18;
  
  local_58 = 9;
  local_60 = "Timestamp";
  lVar3 = FUN_00b18974(param_2,&local_60,0);
  bVar2 = false;
  if (lVar3 != 0) {
    local_50 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar3 + 0x10) != (undefined4 *)0x0) {
      local_50 = *(undefined4 **)(lVar3 + 0x10);
    }
    iStack_48 = *(int *)(lVar3 + 0x18);
    local_18 = 0;
    uStack_38 = CONCAT44(uStack_44,iStack_48);
    local_40 = local_50;
    uVar4 = FUN_01051e1c(&local_18,0x8000000000000000,0x7fffffffffffffff,&local_40,&local_50);
    if ((uVar4 & 1) == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = local_18;
      if (iStack_48 != 0) {
        lVar3 = 0;
      }
    }
    lVar6 = *(long *)(param_1 + 0x12d0);
    lVar5 = FUN_01237304();
    uVar1 = lVar6 - (lVar5 - lVar3);
    uVar4 = -uVar1;
    if (-1 < (long)uVar1) {
      uVar4 = uVar1;
    }
    *(long *)(param_1 + 0x12d0) = lVar5 - lVar3;
    bVar2 = 1 < uVar4;
  }
  return bVar2;
}

