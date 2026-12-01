// rea decompile_all
// name: FUN_00b144f8
// address: 0xb144f8
// body: available
// range: 0xb144f8-0xb145d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b144f8(long param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined8 uStack_38;
  long local_28;
  
  if (*(long *)(param_1 + 0x1348) != 0) {
    FUN_010f20f4();
  }
  if (*(long *)(param_1 + 0x12c8) == 0) {
    return;
  }
  local_58 = 7;
  local_60 = "Expires";
  lVar1 = FUN_00b18974(param_2,&local_60,0);
  if (lVar1 != 0) {
    local_50 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar1 + 0x10) != (undefined4 *)0x0) {
      local_50 = *(undefined4 **)(lVar1 + 0x10);
    }
    iStack_48 = *(int *)(lVar1 + 0x18);
    local_28 = 0;
    uStack_38 = CONCAT44(uStack_44,iStack_48);
    local_40 = local_50;
    uVar2 = FUN_01051e1c(&local_28,0xffffffff80000000,0x7fffffff,&local_40,&local_50);
    if ((uVar2 & 1) != 0) {
      lVar1 = local_28;
      if (iStack_48 != 0) {
        lVar1 = 0xffffffff;
      }
      goto LAB_00b145b0;
    }
  }
  lVar1 = 0xffffffff;
LAB_00b145b0:
  (**(code **)**(undefined8 **)(param_1 + 0x12c8))
            (*(undefined8 **)(param_1 + 0x12c8),lVar1 << 0x20 | 1);
  return;
}

