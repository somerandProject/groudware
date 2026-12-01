// rea decompile_all
// name: FUN_00fbd928
// address: 0xfbd928
// body: available
// range: 0xfbd928-0xfbda3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fbd928(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  long local_18;
  
  if (param_1 == 0) {
    FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x13039,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
    return 0x15;
  }
  lVar3 = *(long *)(param_1 + 0x20);
  if (*(long *)(lVar3 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  if (*(long *)(param_1 + 0x18) == 0) {
    uVar2 = 4;
LAB_00fbd9ec:
    if (*(char *)(lVar3 + 0x51) == '\0') {
      uVar2 = *(uint *)(lVar3 + 0x48) & uVar2;
      lVar3 = *(long *)(lVar3 + 0x18);
      goto joined_r0x00fbda00;
    }
  }
  else {
    uVar2 = FUN_00fbd398(param_1,param_2,&local_18);
    if (uVar2 != 0) {
      puVar1 = (undefined *)0x0;
      if (local_18 != 0) {
        puVar1 = &DAT_0027c3ec;
      }
      FUN_00fb4388(lVar3,uVar2,puVar1,local_18);
      FUN_00faf0e0(lVar3,local_18);
    }
    if (uVar2 != 0xc0a) goto LAB_00fbd9ec;
  }
  FUN_00fd8828(lVar3);
  uVar2 = 7;
  lVar3 = *(long *)(lVar3 + 0x18);
joined_r0x00fbda00:
  if (lVar3 != 0) {
    (*DAT_0141bc70)();
  }
  return uVar2;
}

