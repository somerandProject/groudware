// rea decompile_all
// name: FUN_00ff0514
// address: 0xff0514
// body: available
// range: 0xff0514-0xff05cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff0514(long *param_1,undefined *param_2,long param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  long lVar4;
  
  lVar4 = *param_1;
  if (*(char *)(lVar4 + 0x51) == '\0') {
    if ((*(byte *)(lVar4 + 0x2e) & 1) == 0) {
      puVar1 = &DAT_0028d7c3;
      if (param_2 != (undefined *)0x0) {
        puVar1 = param_2;
      }
      FUN_00fdb174(param_1[1],lVar4,"malformed database schema (%s)",puVar1);
      if (param_3 != 0) {
        uVar2 = FUN_00ff0a34(lVar4);
        *(undefined8 *)param_1[1] = uVar2;
      }
    }
    if (*(char *)(lVar4 + 0x51) == '\0') {
      uVar3 = 0xb;
      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0x19c92,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      goto LAB_00ff0594;
    }
  }
  uVar3 = 7;
LAB_00ff0594:
  *(undefined4 *)((long)param_1 + 0x14) = uVar3;
  return;
}

